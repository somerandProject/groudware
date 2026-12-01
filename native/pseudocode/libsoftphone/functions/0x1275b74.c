// rea decompile_all
// name: FUN_01275b74
// address: 0x1275b74
// body: available
// range: 0x1275b74-0x1275d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01275c28) */

void FUN_01275b74(undefined8 param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_50;
  long *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
                    /* try { // try from 01275b8c to 01275b93 has its CatchHandler @ 01275db4 */
  pvVar4 = operator_new(1);
                    /* try { // try from 01275b98 to 01275b9b has its CatchHandler @ 01275da4 */
  FUN_0130ab68();
                    /* try { // try from 01275ba0 to 01275ba7 has its CatchHandler @ 01275d94 */
  puVar5 = operator_new(0x18);
  puVar5[2] = pvVar4;
  *puVar5 = &PTR_FUN_013f7ea0;
  puVar5[1] = 0x100000001;
  plVar2 = DAT_0149bb78;
  DAT_0149bb70 = pvVar4;
  if ((DAT_0149bb78 != (long *)0x0) &&
     (plVar1 = DAT_0149bb78 + 1, DAT_0149bb78 = puVar5, iVar3 = FUN_013a0a00(0xffffffff,plVar1),
     puVar5 = DAT_0149bb78, iVar3 == 1)) {
                    /* try { // try from 01275bf4 to 01275bfb has its CatchHandler @ 01275d78 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    puVar5 = DAT_0149bb78;
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
      puVar5 = DAT_0149bb78;
    }
  }
  DAT_0149bb78 = puVar5;
                    /* try { // try from 01275c40 to 01275c47 has its CatchHandler @ 01275d90 */
  thunk_FUN_0130ad24(&local_50);
  plVar1 = local_48;
  DAT_0149bb60 = local_50;
  plVar2 = DAT_0149bb68;
  local_50 = 0;
  local_48 = (long *)0x0;
  DAT_0149bb68 = plVar1;
  if ((plVar2 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar3 == 1)) {
                    /* try { // try from 01275c80 to 01275c87 has its CatchHandler @ 01275d74 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = local_48;
  if ((local_48 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar3 == 1)) {
                    /* try { // try from 01275cd0 to 01275cd7 has its CatchHandler @ 01275d70 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 01275cfc to 01275d0b has its CatchHandler @ 01275d8c */
  FUN_01278ee4(1,0x10,1);
  DAT_0149bb80 = param_1;
                    /* try { // try from 01275d14 to 01275d27 has its CatchHandler @ 01275dc8 */
  lVar6 = FUN_012e19c8(1);
  uVar7 = *(undefined8 *)(lVar6 + 8);
  local_50 = FUN_012e19c8(1);
  local_40 = 0;
  uStack_38 = 0;
  local_48 = (long *)uVar7;
                    /* try { // try from 01275d38 to 01275d3f has its CatchHandler @ 01275d7c */
  FUN_012e1a28(&local_50,&local_50);
                    /* try { // try from 01275d40 to 01275d53 has its CatchHandler @ 01275db8 */
  FUN_0126f5d0();
  FUN_01278ee4(1,0x18,1);
  FUN_012752ac(&local_50);
  return;
}

