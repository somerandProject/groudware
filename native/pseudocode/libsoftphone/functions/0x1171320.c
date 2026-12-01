// rea decompile_all
// name: FUN_01171320
// address: 0x1171320
// body: available
// range: 0x1171320-0x1171623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01171320(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_110 [16];
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  if ((((long *)*param_2 == (long *)0x0) ||
      (plVar4 = *(long **)*param_2, *(int *)((long)plVar4 + -4) != 0xf)) ||
     (*plVar4 != 0x7463613a64697072 || *(long *)((long)plVar4 + 7) != 0x7365697469766974)) {
    uVar3 = 0;
  }
  else {
    local_d0 = local_c4;
    local_c0 = local_b4;
    local_b0 = local_a4;
    local_c8 = 0;
    local_c4[0] = 0;
    local_b8 = 0;
    local_b4[0] = 0;
    local_a8 = 0;
    local_a4[0] = 0;
    uStack_98 = 0;
    local_a0 = 0;
    local_88 = 0;
    local_90 = 0;
                    /* try { // try from 01171404 to 0117140b has its CatchHandler @ 01171640 */
    FUN_0122ab08(&local_80);
    lVar5 = *param_2;
    uVar6 = *(undefined8 *)(lVar5 + 0x20);
    local_e0 = &DAT_00286a4e;
    *(undefined8 *)(lVar5 + 0x20) = local_90;
    uVar1 = *(undefined4 *)(lVar5 + 0x28);
    local_d8 = 2;
    uVar2 = local_88._4_4_;
    *(undefined4 *)(lVar5 + 0x28) = (undefined4)local_88;
    local_88 = CONCAT44(*(undefined4 *)(lVar5 + 0x2c),uVar1);
    *(undefined4 *)(lVar5 + 0x2c) = uVar2;
    lVar5 = *param_2;
    uVar7 = *(undefined8 *)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = local_80;
    uVar1 = *(undefined4 *)(lVar5 + 0x18);
    uVar2 = local_78._4_4_;
    *(undefined4 *)(lVar5 + 0x18) = (undefined4)local_78;
    local_78 = CONCAT44(*(undefined4 *)(lVar5 + 0x1c),uVar1);
    *(undefined4 *)(lVar5 + 0x1c) = uVar2;
                    /* try { // try from 0117148c to 0117149b has its CatchHandler @ 01171638 */
    local_90 = uVar6;
    local_80 = uVar7;
    FUN_0116f120(&local_d0,&local_90,&local_e0);
    local_e8 = 4;
    local_f0 = &DAT_0028cdd2;
                    /* try { // try from 011714b8 to 011714c3 has its CatchHandler @ 01171634 */
    FUN_0116f120(&local_c0,&local_90,&local_f0);
    local_100 = "until";
    local_f8 = 5;
                    /* try { // try from 011714dc to 011714e7 has its CatchHandler @ 01171630 */
    FUN_0116f120(&local_b0,&local_90,&local_100);
    local_58 = 5;
    local_60 = "rpid:";
                    /* try { // try from 011714f8 to 01171503 has its CatchHandler @ 0117162c */
    FUN_0121c414(auStack_110,&local_60);
                    /* try { // try from 01171504 to 01171517 has its CatchHandler @ 01171624 */
    FUN_0121c350(&local_60,auStack_110,0,0x7fffffff);
    local_68 = 4;
    local_70 = &DAT_002a6d39;
                    /* try { // try from 0117152c to 0117154b has its CatchHandler @ 01171674 */
    uVar6 = FUN_0121d03c(&local_60,&local_70);
    uVar3 = FUN_0116f2d0(&local_a0,&local_80,uVar6,auStack_110);
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(auStack_110);
    if ((uVar3 & 1) != 0) {
      FUN_0121c688(param_1,&local_d0);
      FUN_0121c688(param_1 + 0x10,&local_c0);
      FUN_0121c688(param_1 + 0x20,&local_b0);
      uVar6 = *(undefined8 *)(param_1 + 0x30);
      uVar9 = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = local_a0;
      *(undefined8 *)(param_1 + 0x38) = uStack_98;
      uVar7 = *(undefined8 *)(param_1 + 0x40);
      uVar10 = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x40) = local_90;
      *(undefined8 *)(param_1 + 0x48) = local_88;
      uVar8 = *(undefined8 *)(param_1 + 0x50);
      uVar11 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x50) = local_80;
      *(undefined8 *)(param_1 + 0x58) = local_78;
      local_a0 = uVar6;
      uStack_98 = uVar9;
      local_90 = uVar7;
      local_88 = uVar10;
      local_80 = uVar8;
      local_78 = uVar11;
    }
    thunk_FUN_0122acec(&local_80);
    FUN_00805638(&local_90);
    FUN_00cdf3d8(&local_a0);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_d0);
  }
  return uVar3 & 1;
}

