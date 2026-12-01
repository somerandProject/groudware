// rea decompile_all
// name: FUN_00b8a540
// address: 0xb8a540
// body: available
// range: 0xb8a540-0xb8a7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b8a540(undefined8 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  undefined2 local_94;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined2 local_78;
  undefined2 uStack_76;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined *local_58;
  undefined4 local_50 [4];
  
  if (*param_2 != 3) {
LAB_00b8a59c:
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    return;
  }
  piVar1 = param_2 + 2;
  local_50[0] = 4;
  local_58 = &DAT_002bf363;
  iVar3 = FUN_0070c664(piVar1,&local_58);
  if (iVar3 == param_2[4]) goto LAB_00b8a59c;
  local_80 = "type";
  local_78 = 4;
  uStack_76 = 0;
  iVar3 = FUN_0070c664(piVar1,&local_80);
  puVar2 = &DAT_0148bbe8;
  if (iVar3 != param_2[4]) {
    puVar2 = (undefined4 *)(*(long *)(param_2 + 2) + (long)iVar3 * 0x28 + 0x10);
  }
  FUN_010969ec(&local_58,puVar2);
  if ((int)local_58 != 1) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    goto LAB_00b8a7b4;
  }
                    /* try { // try from 00b8a608 to 00b8a617 has its CatchHandler @ 00b8a804 */
  FUN_0121c350(auStack_68,local_50,0,0x7fffffff);
  local_78 = 7;
  uStack_76 = 0;
  local_80 = "version";
                    /* try { // try from 00b8a62c to 00b8a637 has its CatchHandler @ 00b8a7f4 */
  iVar3 = FUN_0070c664(piVar1,&local_80);
  if (iVar3 == param_2[4]) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
  }
  else {
    local_a8 = "version";
    local_a0 = 7;
                    /* try { // try from 00b8a680 to 00b8a6b3 has its CatchHandler @ 00b8a7f0 */
    iVar3 = FUN_0070c664(piVar1,&local_a8);
    puVar2 = &DAT_0148bbe8;
    if (iVar3 != param_2[4]) {
      puVar2 = (undefined4 *)(*(long *)(param_2 + 2) + (long)iVar3 * 0x28 + 0x10);
    }
    FUN_010969ec(&local_80,puVar2);
    if ((int)local_80 == 1) {
      puVar2 = (undefined4 *)CONCAT44(uStack_74,CONCAT22(uStack_76,local_78));
      local_90 = &DAT_002bc31a;
      if (puVar2 != (undefined4 *)0x0) {
        local_90 = puVar2;
      }
      local_88 = local_70;
                    /* try { // try from 00b8a6f8 to 00b8a703 has its CatchHandler @ 00b8a7d4 */
      FUN_008c3ff4(&local_a8,&local_90);
      if (local_a8._7_1_ == '\0') {
        uVar7 = (undefined2)local_a8;
        uVar6 = local_a8._2_2_;
        uVar4 = local_a8._4_2_;
        goto LAB_00b8a730;
      }
LAB_00b8a70c:
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined8 *)((long)param_1 + 0x17) = 0;
      param_1[2] = 0;
      *(undefined1 *)((long)param_1 + 0x1f) = 1;
    }
    else {
      if ((int)local_80 != 5) goto LAB_00b8a70c;
      uVar7 = local_78;
      uVar6 = 0;
      uVar4 = 0;
LAB_00b8a730:
                    /* try { // try from 00b8a730 to 00b8a743 has its CatchHandler @ 00b8a7d8 */
      FUN_0121c350(&local_a8,auStack_68,0,0x7fffffff);
      puVar5 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
      local_98 = CONCAT22(uVar6,uVar7);
      param_1[1] = 0;
      param_1[2] = 0;
      *(undefined8 *)((long)param_1 + 0x17) = 0;
      *param_1 = 0;
      *(undefined1 *)((long)param_1 + 0x1f) = 1;
      *(undefined1 *)((long)puVar5 + 0xc) = 0;
      *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
      *(undefined4 *)(puVar5 + 1) = 0;
      local_94 = uVar4;
      FUN_0121c688(puVar5,&local_a8);
      *(undefined2 *)((long)puVar5 + 0x14) = local_94;
      *(undefined4 *)(puVar5 + 2) = local_98;
      *(undefined1 *)((long)param_1 + 0x1f) = 0;
      FUN_0121c4d4(&local_a8);
    }
                    /* try { // try from 00b8a7a4 to 00b8a7ab has its CatchHandler @ 00b8a7ec */
    FUN_01096c14(&local_80);
  }
  FUN_0121c4d4(auStack_68);
LAB_00b8a7b4:
                    /* try { // try from 00b8a7b4 to 00b8a7bb has its CatchHandler @ 00b8a81c */
  FUN_01096c14(&local_58);
  return;
}

