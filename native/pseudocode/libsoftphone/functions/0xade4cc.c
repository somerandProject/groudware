// rea decompile_all
// name: FUN_00ade4cc
// address: 0xade4cc
// body: available
// range: 0xade4cc-0xade647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ade4cc(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  void *local_70;
  int local_68;
  int local_64;
  
  uVar1 = *(uint *)(param_2 + 0x3f0);
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar1 != 0) {
    uVar4 = 0;
    do {
      lVar5 = *(long *)(*(long *)(param_2 + 1000) + uVar4 * 0x18 + 0x10);
                    /* try { // try from 00ade534 to 00ade53b has its CatchHandler @ 00ade648 */
      thunk_FUN_00b6a01c(&local_70,*(undefined8 *)(lVar5 + 0x308));
      if (local_68 != 0) {
        lVar6 = (long)local_68 << 4;
        pvVar3 = local_70;
        do {
                    /* try { // try from 00ade54c to 00ade55f has its CatchHandler @ 00ade680 */
          FUN_0121c350(auStack_80,pvVar3,0,0x7fffffff);
                    /* try { // try from 00ade560 to 00ade573 has its CatchHandler @ 00ade670 */
          FUN_0121c350(auStack_a0,auStack_80,0,0x7fffffff);
                    /* try { // try from 00ade57c to 00ade58b has its CatchHandler @ 00ade660 */
          FUN_0121c350(auStack_90,*(long *)(lVar5 + 0x308) + 0x58,0,0x7fffffff);
                    /* try { // try from 00ade58c to 00ade59b has its CatchHandler @ 00ade650 */
          FUN_00ade69c(param_1,auStack_a0,0);
          FUN_0121c4d4(auStack_90);
          FUN_0121c4d4(auStack_a0);
          FUN_0121c4d4(auStack_80);
          pvVar3 = (void *)((long)pvVar3 + 0x10);
          lVar6 = lVar6 + -0x10;
        } while (lVar6 != 0);
        if (local_68 != 0) {
          iVar2 = local_68 + -1;
          local_68 = iVar2;
          FUN_0121c4d4((void *)((long)local_70 + (long)iVar2 * 0x10));
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            lVar5 = (long)local_68;
            local_68 = (int)(lVar5 + -1);
            FUN_0121c4d4((void *)((long)local_70 + (lVar5 + -1) * 0x10));
          }
        }
      }
      if (local_64 != 0) {
        memset(local_70,0,(long)local_64 << 4);
      }
      if (local_70 != (void *)0x0) {
        operator_delete__(local_70);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar1);
  }
  return;
}

