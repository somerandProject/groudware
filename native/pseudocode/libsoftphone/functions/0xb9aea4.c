// rea decompile_all
// name: FUN_00b9aea4
// address: 0xb9aea4
// body: available
// range: 0xb9aea4-0xb9afe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b9aea4(long *param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  pthread_t pVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined4 *puVar8;
  pthread_t local_50;
  long *local_48;
  
  lVar6 = *param_1;
  FUN_0132b7a4(lVar6 + 0x78);
  puVar8 = (undefined4 *)*param_1;
  if (puVar8[10] == 3) {
    *puVar8 = param_2;
                    /* try { // try from 00b9aee8 to 00b9aeef has its CatchHandler @ 00b9b010 */
    local_48 = operator_new(0x18);
    local_48[2] = (long)puVar8;
    *local_48 = (long)&PTR_LAB_013dbf00;
    local_48[1] = (long)&LAB_00b9b02c;
                    /* try { // try from 00b9af0c to 00b9af17 has its CatchHandler @ 00b9aff0 */
    FUN_0132bc68(&local_50,&local_48);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
    pVar3 = local_50;
    if (local_50 != 0) {
      lVar1 = *param_1;
      lVar2 = param_1[1];
      if (lVar2 != 0) {
        FUN_013a0a00(1,lVar2 + 8);
      }
      plVar7 = *(long **)(lVar1 + 0x20);
      *(long *)(lVar1 + 0x18) = lVar1;
      *(long *)(lVar1 + 0x20) = lVar2;
      if ((plVar7 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar5 == 1)) {
                    /* try { // try from 00b9af70 to 00b9af77 has its CatchHandler @ 00b9afe8 */
        (**(code **)(*plVar7 + 0x10))(plVar7);
        iVar5 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
        if (iVar5 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      *(undefined4 *)(*param_1 + 0x28) = 1;
      if (local_50 != 0) {
                    /* try { // try from 00b9afb0 to 00b9afb3 has its CatchHandler @ 00b9afec */
        pthread_detach(local_50);
      }
    }
    bVar4 = pVar3 != 0;
  }
  else {
    bVar4 = false;
  }
                    /* try { // try from 00b9afc4 to 00b9afcb has its CatchHandler @ 00b9b028 */
  FUN_0132b91c(lVar6 + 0x78);
  return bVar4;
}

