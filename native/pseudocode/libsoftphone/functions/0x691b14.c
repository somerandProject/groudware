// rea decompile_all
// name: FUN_00691b14
// address: 0x691b14
// body: available
// range: 0x691b14-0x691dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00691b14(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined **local_f0;
  undefined **local_e8;
  undefined **local_e0;
  undefined8 *local_d8;
  undefined **local_d0;
  long local_c8;
  undefined1 auStack_c0 [8];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  undefined4 local_90;
  undefined **local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  
  FUN_006522f0(&local_f0,&DAT_0142b690);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_e8;
  param_1[8] = local_d8;
  if (local_d8 != (undefined8 *)0x0) {
    *(int *)((long)local_d8 + 4) = *(int *)((long)local_d8 + 4) + 1;
  }
  local_f0 = (undefined **)&DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_e0);
  *param_1 = &PTR_LAB_013ae778;
  puVar3 = param_1 + 5;
  *puVar3 = &PTR_LAB_013ae7a0;
  local_f0 = &PTR_FUN_013a9c00;
  local_e8 = (undefined **)0x0;
  param_1[2] = &DAT_0142b6e0;
  param_1[1] = puVar3;
  param_1[3] = puVar3;
  param_1[4] = &DAT_0142b728;
                    /* try { // try from 00691bec to 00691bf7 has its CatchHandler @ 00691dd4 */
  FUN_0065be04(auStack_c0,(int)param_3[1],&local_f0);
  FUN_0126cb58(&local_f0);
  if ((int)param_3[1] != 0) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      puVar2 = *(undefined4 **)(*param_3 + lVar4);
      local_90 = *(undefined4 *)((undefined8 *)(*param_3 + lVar4) + 1);
      local_98 = &DAT_002bc31a;
      if (puVar2 != (undefined4 *)0x0) {
        local_98 = puVar2;
      }
                    /* try { // try from 00691c50 to 00691c5b has its CatchHandler @ 00691e04 */
      uVar1 = FUN_012cc900(&local_98);
      local_88 = &PTR_FUN_013a97c0;
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
                    /* try { // try from 00691c68 to 00691c77 has its CatchHandler @ 00691df4 */
      FUN_0126c7c8(&local_88,uVar1,&local_78,3);
      local_88 = &PTR_FUN_013a9c00;
      local_e0 = (undefined **)&DAT_013a97e0;
      local_d8 = &DAT_014a30c8;
      local_c8 = local_80;
      if (local_80 != 0) {
        *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
      }
      local_d0 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_88);
      local_f0 = &PTR_LAB_013a9b88;
      local_e8 = &PTR_LAB_013a9bb8;
      local_e0 = &PTR_LAB_013a9be0;
                    /* try { // try from 00691cb4 to 00691cc3 has its CatchHandler @ 00691de0 */
      FUN_0065bf18(auStack_c0,uVar5 & 0xffffffff,&local_f0);
      local_e0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_d0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 != *(uint *)(param_3 + 1));
  }
  local_90 = *(undefined4 *)(param_2 + 1);
  local_98 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_98 = (undefined4 *)*param_2;
  }
                    /* try { // try from 00691d00 to 00691d0b has its CatchHandler @ 00691dd0 */
  uVar1 = FUN_012cc900(&local_98);
  local_88 = &PTR_FUN_013a97c0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
                    /* try { // try from 00691d18 to 00691d27 has its CatchHandler @ 00691dcc */
  FUN_0126c7c8(&local_88,uVar1,&local_78,3);
  local_88 = &PTR_FUN_013a9c00;
  local_d8 = &DAT_014a30c8;
  local_c8 = local_80;
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  local_d0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_88);
  local_f0 = &PTR_LAB_013a9b88;
  local_e8 = &PTR_LAB_013a9bb8;
  local_e0 = &PTR_LAB_013a9be0;
                    /* try { // try from 00691d64 to 00691d73 has its CatchHandler @ 00691dc0 */
  FUN_00653c44(param_1 + 1,&local_f0);
  local_e0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_d0);
                    /* try { // try from 00691d80 to 00691d8f has its CatchHandler @ 00691dbc */
  FUN_0067e5ec(param_1 + 3,auStack_c0);
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  return;
}

