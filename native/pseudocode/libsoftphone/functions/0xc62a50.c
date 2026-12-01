// rea decompile_all
// name: FUN_00c62a50
// address: 0xc62a50
// body: available
// range: 0xc62a50-0xc62bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c62a50(long *param_1,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined **local_50;
  long lStack_48;
  long local_40;
  undefined **local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined8 *local_8;
  
  lStack_48 = param_1[0xb];
  local_50 = &PTR_FUN_013e1448;
  if (lStack_48 != 0) {
    *(int *)(lStack_48 + 0xa4) = *(int *)(lStack_48 + 0xa4) + 1;
  }
  local_40 = param_1[0xc];
  if (local_40 != 0) {
    *(int *)(local_40 + 0xa4) = *(int *)(local_40 + 0xa4) + 1;
  }
  local_30 = (undefined4)param_1[0xe];
  local_28 = (undefined4)param_1[0xf];
  local_38 = &PTR_LAB_013ab5f0;
  if ((param_2 & 1) == 0) {
    if ((DAT_014244b8 & 1) == 0) {
      iVar1 = __cxa_guard_acquire(&DAT_014244b8);
      local_8 = &DAT_014244a8;
      if (iVar1 != 0) {
        uVar5 = 5;
        puVar4 = &DAT_014244a8;
        puVar3 = &DAT_014244b8;
        goto LAB_00c62bc4;
      }
    }
    local_8 = &DAT_014244a8;
  }
  else {
    if ((DAT_014244a0 & 1) == 0) {
      iVar1 = __cxa_guard_acquire(&DAT_014244a0);
      local_8 = &DAT_01424490;
      if (iVar1 != 0) {
        uVar5 = 4;
        puVar4 = &DAT_01424490;
        puVar3 = &DAT_014244a0;
LAB_00c62bc4:
        *puVar4 = &PTR_LAB_013ab530;
        *(undefined4 *)(puVar4 + 1) = uVar5;
        __cxa_guard_release(puVar3);
        goto LAB_00c62af0;
      }
    }
    local_8 = &DAT_01424490;
  }
LAB_00c62af0:
  local_28 = *(undefined4 *)(local_8 + 1);
                    /* try { // try from 00c62af8 to 00c62b03 has its CatchHandler @ 00c62be4 */
  FUN_00c63ef4(param_1,&local_50);
                    /* try { // try from 00c62b0c to 00c62b17 has its CatchHandler @ 00c62be0 */
  (**(code **)(*param_1 + 0x20))(auStack_60,param_1);
                    /* try { // try from 00c62b20 to 00c62b2b has its CatchHandler @ 00c62bdc */
  uVar2 = (**(code **)(*param_1 + 0x18))(auStack_70,param_1);
                    /* try { // try from 00c62b2c to 00c62b37 has its CatchHandler @ 00c62bd8 */
  FUN_00c661ac(uVar2,auStack_60,auStack_70);
  FUN_00c62534(&local_50);
  return;
}

