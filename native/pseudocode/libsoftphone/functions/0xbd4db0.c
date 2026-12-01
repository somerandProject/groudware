// rea decompile_all
// name: FUN_00bd4db0
// address: 0xbd4db0
// body: available
// range: 0xbd4db0-0xbd503f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd4db0(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  long local_80;
  undefined4 local_78;
  long local_70;
  long local_68;
  char *local_60;
  undefined4 local_58;
  
  local_58 = 4;
  local_60 = "dfks";
  uVar1 = FUN_0122bc3c((long *)(param_1 + 0x10),&local_60,0xffffffff);
  if (((int)uVar1 < 0) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x10) + (ulong)uVar1 * 8), lVar3 == 0)) {
    lVar3 = FUN_0122c33c();
  }
  if ((*(int *)(*(char **)(lVar3 + 8) + -4) != 1) || (**(char **)(lVar3 + 8) != '1')) {
    local_58 = 0x19;
    local_60 = "forwardingNoAnswerEnabled";
    local_68 = FUN_0121b4a8(&local_60);
    local_58 = 1;
    local_60 = "0";
                    /* try { // try from 00bd4e50 to 00bd4e57 has its CatchHandler @ 00bd50e8 */
    local_70 = FUN_0121b4a8(&local_60);
    local_58 = 7;
    local_60 = "default";
                    /* try { // try from 00bd4e70 to 00bd4e77 has its CatchHandler @ 00bd50b4 */
    local_80 = FUN_0121b4a8(&local_60);
    local_78 = 0;
                    /* try { // try from 00bd4e80 to 00bd4e8f has its CatchHandler @ 00bd5080 */
    FUN_0122c6c4(&local_60,&local_68,&local_70);
                    /* try { // try from 00bd4e90 to 00bd4e9f has its CatchHandler @ 00bd5070 */
    FUN_0099992c(param_1,&local_60,&local_80);
    FUN_0122c6f4(&local_60);
    if (*(int *)(local_80 + -4) != 0) {
      pvVar4 = (void *)(local_80 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar2 == 1) {
        operator_delete__(pvVar4);
      }
    }
    if (*(int *)(local_70 + -4) != 0) {
      pvVar4 = (void *)(local_70 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar2 == 1) {
        operator_delete__(pvVar4);
      }
    }
    if (*(int *)(local_68 + -4) != 0) {
      pvVar4 = (void *)(local_68 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar2 == 1) {
        operator_delete__(pvVar4);
      }
    }
    local_58 = 0x15;
    local_60 = "forwardingBusyEnabled";
    local_68 = FUN_0121b4a8(&local_60);
    local_60 = "0";
    local_58 = 1;
                    /* try { // try from 00bd4f54 to 00bd4f5b has its CatchHandler @ 00bd506c */
    local_70 = FUN_0121b4a8(&local_60);
    local_60 = "default";
    local_58 = 7;
                    /* try { // try from 00bd4f6c to 00bd4f73 has its CatchHandler @ 00bd5068 */
    local_80 = FUN_0121b4a8(&local_60);
    local_78 = 0;
                    /* try { // try from 00bd4f80 to 00bd4f8f has its CatchHandler @ 00bd5054 */
    FUN_0122c6c4(&local_60,&local_68,&local_70);
                    /* try { // try from 00bd4f90 to 00bd4f9f has its CatchHandler @ 00bd5040 */
    FUN_0099992c(param_1,&local_60,&local_80);
    FUN_0122c6f4(&local_60);
    if (*(int *)(local_80 + -4) != 0) {
      pvVar4 = (void *)(local_80 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar2 == 1) {
        operator_delete__(pvVar4);
      }
    }
    if (*(int *)(local_70 + -4) != 0) {
      pvVar4 = (void *)(local_70 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar2 == 1) {
        operator_delete__(pvVar4);
      }
    }
    if (*(int *)(local_68 + -4) != 0) {
      pvVar4 = (void *)(local_68 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar2 == 1) {
        operator_delete__(pvVar4);
      }
    }
  }
  return;
}

