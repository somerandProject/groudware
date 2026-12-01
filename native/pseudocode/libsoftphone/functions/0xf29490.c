// rea decompile_all
// name: FUN_00f29490
// address: 0xf29490
// body: available
// range: 0xf29490-0xf296bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00f29490(long param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  
  plVar7 = *(long **)(param_1 + 8);
  FUN_00f2511c(local_68,param_2,&DAT_0028efaf);
  pvVar1 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar1 = local_58;
  }
                    /* try { // try from 00f294ec to 00f294f3 has its CatchHandler @ 00f29758 */
  lVar2 = (**(code **)(*plVar7 + 0x30))(plVar7,pvVar1);
  plVar7 = *(long **)(param_1 + 8);
                    /* try { // try from 00f294fc to 00f29513 has its CatchHandler @ 00f29754 */
  FUN_00f2511c(local_80,param_2,&DAT_002ac0f6);
  pvVar1 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    pvVar1 = local_70;
  }
                    /* try { // try from 00f29530 to 00f29537 has its CatchHandler @ 00f29728 */
  lVar3 = (**(code **)(*plVar7 + 0x30))(plVar7,pvVar1);
  plVar7 = *(long **)(param_1 + 8);
                    /* try { // try from 00f29540 to 00f29557 has its CatchHandler @ 00f29724 */
  FUN_00f2511c(local_98,param_2,&DAT_0028c325);
  pvVar1 = (void *)((ulong)local_98 | 1);
  if ((local_98[0] & 1) != 0) {
    pvVar1 = local_88;
  }
                    /* try { // try from 00f29574 to 00f2957b has its CatchHandler @ 00f29704 */
  lVar4 = (**(code **)(*plVar7 + 0x30))(plVar7,pvVar1);
  plVar7 = *(long **)(param_1 + 8);
                    /* try { // try from 00f29584 to 00f2959b has its CatchHandler @ 00f29700 */
  FUN_00f2511c(local_b0,param_2,&DAT_00279da1);
  pvVar1 = (void *)((ulong)local_b0 | 1);
  if ((local_b0[0] & 1) != 0) {
    pvVar1 = local_a0;
  }
                    /* try { // try from 00f295b8 to 00f295bf has its CatchHandler @ 00f296c0 */
  lVar5 = (**(code **)(*plVar7 + 0x30))(plVar7,pvVar1);
  if ((local_b0[0] & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  FUN_00f2511c(local_68,param_2,&DAT_00274047);
  pvVar1 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar1 = local_58;
  }
                    /* try { // try from 00f29624 to 00f29657 has its CatchHandler @ 00f29768 */
  uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x20))(*(long **)(param_1 + 8),pvVar1);
  lVar5 = lVar3 + lVar2 + lVar4 + lVar5;
  if ((uVar6 & 1) != 0) {
    pvVar1 = (void *)((ulong)local_68 | 1);
    if ((local_68[0] & 1) != 0) {
      pvVar1 = local_58;
    }
    lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8),pvVar1);
    lVar5 = lVar2 + lVar5;
  }
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  return lVar5;
}

