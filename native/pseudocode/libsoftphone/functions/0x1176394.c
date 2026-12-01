// rea decompile_all
// name: FUN_01176394
// address: 0x1176394
// body: available
// range: 0x1176394-0x11766fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01176394(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  if ((((long *)*param_2 == (long *)0x0) ||
      (plVar4 = *(long **)*param_2, *(int *)((long)plVar4 + -4) != 9)) ||
     (*plVar4 != 0x63697665643a6d64 || (char)plVar4[1] != 'e')) {
    return 0;
  }
  local_d0 = local_c4;
  local_c0 = local_b4;
  local_a0 = local_94;
  local_c8 = 0;
  local_c4[0] = 0;
  local_b8 = 0;
  local_b4[0] = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  local_94[0] = 0;
  local_90 = 0;
  local_88 = 0;
                    /* try { // try from 01176470 to 01176477 has its CatchHandler @ 01176744 */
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
                    /* try { // try from 011764f4 to 0117652b has its CatchHandler @ 01176778 */
  local_90 = uVar6;
  local_80 = uVar7;
  uVar3 = FUN_0116f120(&local_d0,&local_90,&local_e0);
  if ((uVar3 & 1) != 0) {
    local_58 = 0xb;
    local_60 = "dm:deviceID";
    uVar3 = FUN_01172fe8(&local_c0,&local_80,&local_60);
    if ((uVar3 & 1) != 0) {
      local_58 = 3;
      local_60 = "dm:";
                    /* try { // try from 01176544 to 0117654f has its CatchHandler @ 01176728 */
      FUN_0121c414(auStack_f0,&local_60);
                    /* try { // try from 01176550 to 01176563 has its CatchHandler @ 01176720 */
      FUN_0121c350(&local_60,auStack_f0,0,0x7fffffff);
      local_68 = 4;
      local_70 = "note";
                    /* try { // try from 01176578 to 01176597 has its CatchHandler @ 0117672c */
      uVar6 = FUN_0121d03c(&local_60,&local_70);
      uVar3 = FUN_0116f2d0(&local_b0,&local_80,uVar6,auStack_f0);
      FUN_0121c4d4(&local_60);
      if ((uVar3 & 1) == 0) {
        FUN_0121c4d4(auStack_f0);
      }
      else {
        local_60 = "dm:";
        local_58 = 3;
                    /* try { // try from 011765b4 to 011765bf has its CatchHandler @ 01176704 */
        FUN_0121c414(auStack_100,&local_60);
                    /* try { // try from 011765c0 to 011765d3 has its CatchHandler @ 011766fc */
        FUN_0121c350(&local_60,auStack_100,0,0x7fffffff);
        local_68 = 9;
        local_70 = "timestamp";
                    /* try { // try from 011765e8 to 01176607 has its CatchHandler @ 0117670c */
        uVar6 = FUN_0121d03c(&local_60,&local_70);
        uVar3 = FUN_01170184(&local_a0,&local_80,uVar6,auStack_100);
        FUN_0121c4d4(&local_60);
        FUN_0121c4d4(auStack_100);
        FUN_0121c4d4(auStack_f0);
        if ((uVar3 & 1) != 0) {
          FUN_0121c688(param_1,&local_d0);
          FUN_0121c688(param_1 + 0x10,&local_c0);
          uVar6 = *(undefined8 *)(param_1 + 0x20);
          uVar7 = *(undefined8 *)(param_1 + 0x28);
          *(undefined8 *)(param_1 + 0x20) = local_b0;
          *(undefined8 *)(param_1 + 0x28) = local_a8;
          local_b0 = uVar6;
          local_a8 = uVar7;
          FUN_0121c688(param_1 + 0x30,&local_a0);
          uVar6 = 1;
          uVar7 = *(undefined8 *)(param_1 + 0x40);
          uVar9 = *(undefined8 *)(param_1 + 0x48);
          *(undefined8 *)(param_1 + 0x40) = local_90;
          *(undefined8 *)(param_1 + 0x48) = local_88;
          uVar8 = *(undefined8 *)(param_1 + 0x50);
          uVar10 = *(undefined8 *)(param_1 + 0x58);
          *(undefined8 *)(param_1 + 0x50) = local_80;
          *(undefined8 *)(param_1 + 0x58) = local_78;
          local_90 = uVar7;
          local_88 = uVar9;
          local_80 = uVar8;
          local_78 = uVar10;
          goto LAB_011766c4;
        }
      }
    }
  }
  uVar6 = 0;
LAB_011766c4:
  thunk_FUN_0122acec(&local_80);
  FUN_00805638(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_00cdf3d8(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  return uVar6;
}

