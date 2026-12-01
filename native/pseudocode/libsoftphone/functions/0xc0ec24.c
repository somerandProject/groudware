// rea decompile_all
// name: FUN_00c0ec24
// address: 0xc0ec24
// body: available
// range: 0xc0ec24-0xc0ed47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c0ec24(undefined8 param_1,long param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  void *local_58;
  void *local_50;
  int local_48;
  int local_44;
  pthread_mutex_t *local_28;
  
  uVar2 = FUN_00c1a2fc(param_2);
  FUN_0132b0e0(&local_28,param_2 + 0x150);
                    /* try { // try from 00c0ec5c to 00c0ec67 has its CatchHandler @ 00c0ed50 */
  FUN_00c19b40(param_2,&local_28);
                    /* try { // try from 00c0ec68 to 00c0ec73 has its CatchHandler @ 00c0ed4c */
  FUN_009b4c6c(&local_50,uVar2);
  if (local_48 != 0) {
    lVar5 = (long)local_48 << 3;
    pvVar4 = local_50;
    do {
                    /* try { // try from 00c0ec94 to 00c0eca3 has its CatchHandler @ 00c0ed58 */
      FUN_00c193ec(&local_58,param_2,pvVar4);
      if (local_58 != (void *)0x0) {
                    /* try { // try from 00c0ecac to 00c0ecc7 has its CatchHandler @ 00c0ed60 */
        FUN_00c0e560(param_1);
        FUN_00c19db0(param_2,&local_28,pvVar4,local_58);
        pvVar1 = local_58;
        if (local_58 != (void *)0x0) {
          FUN_0121c4d4((long)local_58 + 0x10);
          FUN_009af034(pvVar1);
          operator_delete(pvVar1);
        }
      }
      pvVar4 = (void *)((long)pvVar4 + 8);
      lVar5 = lVar5 + -8;
    } while (lVar5 != 0);
  }
  local_48 = 0;
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 << 3);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
                    /* try { // try from 00c0ed1c to 00c0ed27 has its CatchHandler @ 00c0ed50 */
  FUN_00c1a818(param_2,&local_28);
                    /* try { // try from 00c0ed2c to 00c0ed2f has its CatchHandler @ 00c0ed48 */
  iVar3 = pthread_mutex_unlock(local_28);
  return iVar3;
}

