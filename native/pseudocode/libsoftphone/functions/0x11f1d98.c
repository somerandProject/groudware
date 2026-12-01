// rea decompile_all
// name: FUN_011f1d98
// address: 0x11f1d98
// body: available
// range: 0x11f1d98-0x11f1f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011f1e9c) */
/* WARNING: Removing unreachable block (ram,0x011f1eb4) */
/* WARNING: Removing unreachable block (ram,0x011f1ed0) */
/* WARNING: Removing unreachable block (ram,0x011f1ee8) */

long FUN_011f1d98(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  FUN_01221e44(auStack_50,param_1,5);
                    /* try { // try from 011f1dc0 to 011f1dc7 has its CatchHandler @ 011f1f98 */
  uVar2 = FUN_0121b69c(auStack_50);
  local_38 = 9;
  local_40 = "NotBefore";
                    /* try { // try from 011f1de4 to 011f1def has its CatchHandler @ 011f1f68 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
                    /* try { // try from 011f1e24 to 011f1e2f has its CatchHandler @ 011f1f54 */
  FUN_01221e44(auStack_60,param_1 + 0xe,5);
                    /* try { // try from 011f1e30 to 011f1e37 has its CatchHandler @ 011f1f44 */
  uVar2 = FUN_0121b69c(auStack_60);
  local_40 = "NotAfter";
  local_38 = 8;
                    /* try { // try from 011f1e50 to 011f1e5b has its CatchHandler @ 011f1f14 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_50);
  return param_2;
}

