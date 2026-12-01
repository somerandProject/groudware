// rea decompile_all
// name: FUN_011ef2c4
// address: 0x11ef2c4
// body: available
// range: 0x11ef2c4-0x11ef4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_011ef2c4(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            long param_5,undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  byte bVar5;
  byte local_f0;
  char local_ef;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [8];
  undefined1 *local_90;
  undefined4 *puStack_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined4 local_58;
  
  local_78 = *(undefined4 **)(param_4 + 2);
  local_70 = *param_4;
  if (local_78 == param_4) {
    local_70 = 1;
  }
  local_68[0] = 0x32;
  uVar1 = FUN_0109c414(&local_78);
  FUN_011b2b60(local_68,uVar1);
LAB_011ef34c:
  do {
    puStack_88 = *(undefined4 **)(param_3 + 2);
    local_80 = *param_3;
    local_60 = *(undefined4 **)(param_4 + 2);
    local_58 = *param_4;
    if (puStack_88 == param_3) {
      local_80 = 1;
    }
    if (local_60 == param_4) {
      local_58 = 1;
    }
                    /* try { // try from 011ef37c to 011ef38b has its CatchHandler @ 011ef4f4 */
    local_90 = auStack_98;
    FUN_0109becc(auStack_98,&local_60,0);
                    /* try { // try from 011ef38c to 011ef39f has its CatchHandler @ 011ef4f0 */
    FUN_011ef508(param_1,param_2,&puStack_88,auStack_98);
    FUN_0109c34c(auStack_98);
    local_a8 = *(undefined4 **)(param_2 + 2);
    local_a0 = *param_2;
    if (local_a8 == param_2) {
      local_a0 = 1;
    }
    FUN_011b38ac(&local_60,&local_a8,param_6);
    if (local_60._1_1_ != '\0') {
      return 0;
    }
    if ((char)local_60 == '\0') {
LAB_011ef338:
      bVar5 = 3;
    }
    else {
      local_b8 = *(undefined4 **)(param_3 + 2);
      local_b0 = *param_3;
      local_c8 = *(undefined4 **)(param_2 + 2);
      local_c0 = *param_2;
      if (local_b8 == param_3) {
        local_b0 = 1;
      }
      if (local_c8 == param_2) {
        local_c0 = 1;
      }
      iVar2 = FUN_0109c854(&local_b8,&local_c8);
      if (0xffffff < iVar2 * 0x1000000) goto LAB_011ef338;
      local_d8 = *(undefined4 **)(param_2 + 2);
      local_d0 = *param_2;
      local_e8 = *(undefined4 **)(param_4 + 2);
      local_e0 = *param_4;
      if (local_d8 == param_2) {
        local_d0 = 1;
      }
      if (local_e8 == param_4) {
        local_e0 = 1;
      }
      iVar2 = FUN_0109c854(&local_d8,&local_e8);
                    /* try { // try from 011ef478 to 011ef47f has its CatchHandler @ 011ef4ec */
      if ((0xffffff < iVar2 * 0x1000000) ||
         ((puVar3 = *(undefined8 **)(param_5 + 0x28), puVar3 != (undefined8 *)0x0 &&
          (uVar4 = (**(code **)*puVar3)(puVar3,param_2), (uVar4 & 1) == 0)))) goto LAB_011ef338;
                    /* try { // try from 011ef488 to 011ef497 has its CatchHandler @ 011ef4e8 */
      FUN_011b2b9c(&local_f0,param_2,local_68[0],param_6);
      if (local_ef != '\0') {
        return 0;
      }
      bVar5 = local_f0 & 3;
      if ((local_f0 & 3) == 0) goto LAB_011ef34c;
    }
    if (bVar5 != 3) {
      return 1;
    }
  } while( true );
}

