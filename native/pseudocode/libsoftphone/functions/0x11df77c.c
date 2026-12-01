// rea decompile_all
// name: FUN_011df77c
// address: 0x11df77c
// body: available
// range: 0x11df77c-0x11dfa57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011df77c(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_e8 [8];
  int local_e0 [2];
  int *local_d8;
  int local_d0 [2];
  int *local_c8;
  undefined1 auStack_c0 [8];
  undefined1 *local_b8;
  int local_b0 [2];
  int *local_a8;
  int *local_a0;
  undefined8 auStack_98 [2];
  undefined1 auStack_88 [24];
  int *local_70;
  int local_68;
  
  local_b8 = auStack_c0;
  local_a8 = local_b0;
  local_e8[0] = 1;
  local_d8 = local_e0;
                    /* try { // try from 011df7d0 to 011df7df has its CatchHandler @ 011dfa68 */
  FUN_0109c290(local_e0,0,0);
  local_c8 = local_d0;
                    /* try { // try from 011df7ec to 011df7fb has its CatchHandler @ 011dfa58 */
  FUN_0109c290(local_d0,0,0);
  do {
    do {
                    /* try { // try from 011df820 to 011df88b has its CatchHandler @ 011dfa70 */
      (**(code **)(*(long *)param_4[6] + 0x68))((long *)param_4[6],local_b0);
      local_70 = local_a8;
      local_68 = local_b0[0];
      if (local_a8 == local_b0) {
        local_68 = 1;
      }
      (**(code **)(*(long *)*param_4 + 0x50))(&local_a0,(long *)*param_4,param_4 + 1,&local_70);
      FUN_011dcd78(local_e8,&local_a0);
      FUN_0109c34c(auStack_88);
      FUN_0109c34c(auStack_98);
      (**(code **)(*(long *)param_4[6] + 0x28))((long *)param_4[6],local_e0);
      piVar2 = local_d8;
      local_a0 = local_d8;
      iVar1 = local_e0[0];
      if (local_d8 == local_e0) {
        iVar1 = 1;
      }
      auStack_98[0] = CONCAT44(auStack_98[0]._4_4_,iVar1);
      iVar3 = FUN_0109c3a4(&local_a0);
    } while ((iVar1 - iVar3 < 2) && (piVar2[iVar1 + -1] == 0));
    local_a0 = local_d8;
    iVar1 = local_e0[0];
    if (local_d8 == local_e0) {
      iVar1 = 1;
    }
                    /* try { // try from 011df8dc to 011df9b7 has its CatchHandler @ 011dfa74 */
    auStack_98[0]._0_4_ = iVar1;
    FUN_0109becc(auStack_c0,&local_a0,0);
    local_a0 = (int *)*param_2;
    auStack_98[0] = CONCAT44(auStack_98[0]._4_4_,*(undefined4 *)(param_2 + 1));
    FUN_0109becc(local_d0,&local_a0,0);
    (**(code **)(*(long *)param_4[6] + 0x28))((long *)param_4[6],local_d0);
    auStack_98[0] = param_3[1];
    local_a0 = (int *)*param_3;
    (**(code **)(*(long *)param_4[6] + 0x48))((long *)param_4[6],local_e0,&local_a0);
    local_a0 = local_d8;
    iVar1 = local_e0[0];
    if (local_d8 == local_e0) {
      iVar1 = 1;
    }
    auStack_98[0]._0_4_ = iVar1;
    (**(code **)(*(long *)param_4[6] + 0x30))((long *)param_4[6],local_d0,&local_a0);
    (**(code **)(*(long *)param_4[6] + 0x50))((long *)param_4[6],local_b0);
    local_a0 = local_c8;
    auStack_98[0]._0_4_ = local_d0[0];
    if (local_c8 == local_d0) {
      auStack_98[0]._0_4_ = 1;
    }
    (**(code **)(*(long *)param_4[6] + 0x48))((long *)param_4[6],local_b0,&local_a0);
    piVar2 = local_a8;
    local_a0 = local_a8;
    iVar1 = local_b0[0];
    if (local_a8 == local_b0) {
      iVar1 = 1;
    }
    auStack_98[0] = CONCAT44(auStack_98[0]._4_4_,iVar1);
    iVar3 = FUN_0109c3a4(&local_a0);
  } while ((iVar1 - iVar3 < 2) && (piVar2[iVar1 + -1] == 0));
  FUN_0109c0bc(param_1,auStack_c0);
  FUN_0109c0bc(param_1 + 0x10,local_b0);
  FUN_0109c34c(local_d0);
  FUN_0109c34c(local_e0);
  FUN_0109c34c(local_b0);
  FUN_0109c34c(auStack_c0);
  return;
}

