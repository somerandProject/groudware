// rea decompile_all
// name: FUN_01175b94
// address: 0x1175b94
// body: available
// range: 0x1175b94-0x1175e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01175b94(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined *local_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_38;
  
  if ((((long *)*param_2 == (long *)0x0) ||
      (plVar6 = *(long **)*param_2, *(int *)((long)plVar6 + -4) != 9)) ||
     (*plVar6 != 0x6f737265703a6d64 || (char)plVar6[1] != 'n')) {
    return 0;
  }
  FUN_01175e8c(auStack_d0);
  lVar7 = *param_2;
  uVar8 = *(undefined8 *)(lVar7 + 0x20);
  local_e0 = &DAT_00286a4e;
  *(undefined8 *)(lVar7 + 0x20) = local_60;
  uVar1 = *(undefined4 *)(lVar7 + 0x28);
  local_d8 = 2;
  *(undefined4 *)(lVar7 + 0x28) = local_58;
  uVar2 = *(undefined4 *)(lVar7 + 0x2c);
  *(undefined4 *)(lVar7 + 0x2c) = local_54;
  lVar7 = *param_2;
  uVar9 = *(undefined8 *)(lVar7 + 0x10);
  *(undefined8 *)(lVar7 + 0x10) = local_50;
  uVar3 = *(undefined4 *)(lVar7 + 0x18);
  *(undefined4 *)(lVar7 + 0x18) = local_48;
  uVar4 = *(undefined4 *)(lVar7 + 0x1c);
  *(undefined4 *)(lVar7 + 0x1c) = local_44;
                    /* try { // try from 01175c9c to 01175d5b has its CatchHandler @ 01175e78 */
  local_60 = uVar8;
  local_58 = uVar1;
  local_54 = uVar2;
  local_50 = uVar9;
  local_48 = uVar3;
  local_44 = uVar4;
  uVar5 = FUN_0116f120(auStack_d0,&local_60,&local_e0);
  if ((uVar5 & 1) != 0) {
    local_38 = 0x12;
    local_40 = "cipid:display-name";
    uVar5 = FUN_0116fb80(auStack_c0,&local_50,&local_40);
    if ((uVar5 & 1) != 0) {
      local_38 = 0xf;
      local_40 = "rpid:activities";
      uVar5 = FUN_0117059c(auStack_b0,&local_50,&local_40);
      if ((uVar5 & 1) != 0) {
        local_38 = 9;
        local_40 = "rpid:mood";
        uVar5 = FUN_01171900(auStack_a0,&local_50,&local_40);
        if ((uVar5 & 1) != 0) {
          local_38 = 0x10;
          local_40 = "rpid:status-icon";
          uVar5 = FUN_01173758(auStack_90,&local_50,&local_40);
          if ((uVar5 & 1) != 0) {
            local_38 = 3;
            local_40 = "dm:";
                    /* try { // try from 01175d74 to 01175d7f has its CatchHandler @ 01175e74 */
            FUN_0121c414(auStack_f0,&local_40);
                    /* try { // try from 01175d88 to 01175d93 has its CatchHandler @ 01175e64 */
            uVar5 = FUN_011700e4(auStack_70,&local_50,auStack_f0);
            if ((uVar5 & 1) == 0) {
              FUN_0121c4d4(auStack_f0);
            }
            else {
              local_40 = "dm:";
              local_38 = 3;
                    /* try { // try from 01175da4 to 01175daf has its CatchHandler @ 01175e60 */
              FUN_0121c414(auStack_100,&local_40);
                    /* try { // try from 01175db8 to 01175dc3 has its CatchHandler @ 01175e50 */
              uVar5 = FUN_0116f230(auStack_80,&local_50,auStack_100);
              FUN_0121c4d4(auStack_100);
              FUN_0121c4d4(auStack_f0);
              if ((uVar5 & 1) != 0) {
                    /* try { // try from 01175ddc to 01175de7 has its CatchHandler @ 01175e4c */
                FUN_011758a4(param_1,auStack_d0);
                uVar8 = 1;
                goto LAB_01175dfc;
              }
            }
          }
        }
      }
    }
  }
  uVar8 = 0;
LAB_01175dfc:
  thunk_FUN_0122acec(&local_50);
  FUN_00805638(&local_60);
  FUN_0121c4d4(auStack_70);
  FUN_00cdf3d8(auStack_80);
  FUN_00cdfce0(auStack_90);
  FUN_00cdffd0(auStack_a0);
  FUN_00ce02c0(auStack_b0);
  FUN_00ce05b0(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  return uVar8;
}

