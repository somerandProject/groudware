// rea decompile_all
// name: FUN_01173e78
// address: 0x1173e78
// body: available
// range: 0x1173e78-0x11740fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01173e78(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  if ((((undefined8 *)*param_2 == (undefined8 *)0x0) ||
      (plVar4 = *(long **)*param_2, *(int *)((long)plVar4 + -4) != 0x10)) ||
     (*plVar4 != 0x6174733a64697072 || plVar4[1] != 0x6e6f63692d737574)) {
    uVar3 = 0;
  }
  else {
    local_c0 = local_b4;
    local_b0 = local_a4;
    local_a0 = local_94;
    local_90 = local_84;
    local_b8 = 0;
    local_b4[0] = 0;
    local_a8 = 0;
    local_a4[0] = 0;
    local_98 = 0;
    local_94[0] = 0;
    local_88 = 0;
    local_84[0] = 0;
    local_80 = 0;
    local_78 = 0;
                    /* try { // try from 01173f64 to 01173f6b has its CatchHandler @ 0117411c */
    FUN_0122ab08(&local_70);
    lVar5 = *param_2;
    uVar3 = *(undefined8 *)(lVar5 + 0x20);
    local_d0 = &DAT_00286a4e;
    *(undefined8 *)(lVar5 + 0x20) = local_80;
    uVar1 = *(undefined4 *)(lVar5 + 0x28);
    local_c8 = 2;
    uVar2 = local_78._4_4_;
    *(undefined4 *)(lVar5 + 0x28) = (undefined4)local_78;
    local_78 = CONCAT44(*(undefined4 *)(lVar5 + 0x2c),uVar1);
    *(undefined4 *)(lVar5 + 0x2c) = uVar2;
                    /* try { // try from 01173fb4 to 01173fc3 has its CatchHandler @ 01174108 */
    local_80 = uVar3;
    FUN_0116f120(&local_c0,&local_80,&local_d0);
    local_d8 = 4;
    local_e0 = &DAT_0028cdd2;
                    /* try { // try from 01173fe0 to 01173feb has its CatchHandler @ 01174104 */
    FUN_0116f120(&local_b0,&local_80,&local_e0);
    local_f0 = "until";
    local_e8 = 5;
                    /* try { // try from 01174004 to 0117400f has its CatchHandler @ 01174100 */
    FUN_0116f120(&local_a0,&local_80,&local_f0);
    puVar6 = *(undefined4 **)(*param_2 + 8);
    local_60 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_60 = puVar6;
    }
    local_58 = puVar6[-1];
                    /* try { // try from 0117403c to 01174047 has its CatchHandler @ 011740fc */
    FUN_0121cc9c(&local_90,&local_60);
    FUN_0121c688(param_1,&local_c0);
    FUN_0121c688(param_1 + 0x10,&local_b0);
    FUN_0121c688(param_1 + 0x20,&local_a0);
    FUN_0121c688(param_1 + 0x30,&local_90);
    uVar3 = *(undefined8 *)(param_1 + 0x40);
    uVar8 = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = local_80;
    *(undefined8 *)(param_1 + 0x48) = local_78;
    uVar7 = *(undefined8 *)(param_1 + 0x50);
    uVar9 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x50) = local_70;
    *(undefined8 *)(param_1 + 0x58) = local_68;
    local_80 = uVar3;
    local_78 = uVar8;
    local_70 = uVar7;
    local_68 = uVar9;
    thunk_FUN_0122acec(&local_70);
    FUN_00805638(&local_80);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_c0);
    uVar3 = 1;
  }
  return uVar3;
}

