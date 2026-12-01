// rea decompile_all
// name: FUN_01275f44
// address: 0x1275f44
// body: available
// range: 0x1275f44-0x12760e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01275f44(void)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if (DAT_0149bb80 != 0) {
                    /* try { // try from 01275f6c to 01275f7b has its CatchHandler @ 01276114 */
    FUN_01278ee4(0,0x58,1);
                    /* try { // try from 01275f7c to 01275f8f has its CatchHandler @ 01276110 */
    lVar3 = FUN_012e19c8(1);
    uVar4 = *(undefined8 *)(lVar3 + 8);
    local_60 = FUN_012e19c8(1);
    local_50 = 0;
    uStack_48 = 0;
    uStack_58 = uVar4;
                    /* try { // try from 01275fa0 to 01275fa7 has its CatchHandler @ 012760fc */
    FUN_012e1a28(&local_60,&local_60);
                    /* try { // try from 01275fa8 to 01275fab has its CatchHandler @ 012760ec */
    FUN_012700f4();
    FUN_012752ac(&local_60);
  }
  DAT_0149bb80 = 0;
  if (DAT_0149bb30 != 0) {
    lVar3 = (long)DAT_0149bb30 << 3;
    puVar6 = DAT_0149bb28;
    do {
      pvVar5 = (void *)*puVar6;
      if (pvVar5 != (void *)0x0) {
        FUN_012752ac(pvVar5);
        operator_delete(pvVar5);
      }
      puVar6 = puVar6 + 1;
      lVar3 = lVar3 + -8;
    } while (lVar3 != 0);
  }
  DAT_0149bb30 = 0;
                    /* try { // try from 01276004 to 01276013 has its CatchHandler @ 01276114 */
  FUN_01278ee4(0,0x60,1);
  plVar1 = DAT_0149bb68;
  DAT_0149bb60 = 0;
  DAT_0149bb68 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar1 + 1), iVar2 == 1)) {
                    /* try { // try from 01276044 to 0127604b has its CatchHandler @ 012760e8 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  plVar1 = DAT_0149bb78;
  DAT_0149bb70 = 0;
  DAT_0149bb78 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar1 + 1), iVar2 == 1)) {
                    /* try { // try from 012760a0 to 012760a7 has its CatchHandler @ 012760e4 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return;
}

