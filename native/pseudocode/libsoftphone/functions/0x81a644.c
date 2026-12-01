// rea decompile_all
// name: cz::acrobits::util::AccountUtil::getAccountWithTemplateDefaults
// address: 0x81a644
// body: available
// range: 0x81a644-0x81a8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::util::AccountUtil::getAccountWithTemplateDefaults(ali::array_const_ref<char>) */

void __thiscall
cz::acrobits::util::AccountUtil::getAccountWithTemplateDefaults
          (undefined8 param_1,AccountUtil *this)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  void *local_138;
  undefined *local_130;
  undefined4 local_128;
  undefined **local_120;
  undefined4 local_118;
  undefined1 auStack_110 [48];
  undefined1 auStack_e0 [48];
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  void *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  undefined **local_50;
  undefined4 local_48;
  
  FUN_0122c3b8(auStack_80);
  uStack_88 = *(undefined8 *)(this + 8);
  local_90 = *(undefined8 *)this;
                    /* try { // try from 0081a674 to 0081a683 has its CatchHandler @ 0081a9a4 */
  FUN_01229028(auStack_80,&local_90,0);
                    /* try { // try from 0081a69c to 0081a6af has its CatchHandler @ 0081a9ac */
  uVar2 = (**(code **)(**(long **)(DAT_014693a0 + 0x820) + 0x10))
                    (*(long **)(DAT_014693a0 + 0x820),1);
  pvVar3 = operator_new(0x30);
                    /* try { // try from 0081a6b4 to 0081a6bb has its CatchHandler @ 0081a994 */
  FUN_0122c3d4(pvVar3,uVar2);
  local_a0 = 5;
  local_a8 = "props";
                    /* try { // try from 0081a6dc to 0081a6eb has its CatchHandler @ 0081a98c */
  local_98 = pvVar3;
  uVar2 = FUN_0081a9b4(auStack_70,&local_a8);
                    /* try { // try from 0081a6ec to 0081a6f3 has its CatchHandler @ 0081a984 */
  FUN_0122c3d4(auStack_e0,uVar2);
  local_b0 = 1;
  local_50 = (undefined **)0x2b0724;
  local_48 = 0xc;
                    /* try { // try from 0081a710 to 0081a717 has its CatchHandler @ 0081a960 */
  ppuVar4 = (undefined **)FUN_0121b4a8(&local_50);
  if (*(int *)((long)ppuVar4 + -4) != 0) {
    FUN_013a0a00(1,ppuVar4 + -1);
  }
  local_118 = 0x28;
                    /* try { // try from 0081a73c to 0081a74b has its CatchHandler @ 0081a904 */
  local_120 = ppuVar4;
  FUN_008f682c(auStack_110,auStack_e0,&local_120);
  local_50 = &PTR_LAB_013b7b70;
                    /* try { // try from 0081a75c to 0081a76b has its CatchHandler @ 0081a8f4 */
  FUN_00998760(pvVar3,auStack_110,&local_50);
  FUN_0122c6f4(auStack_110);
  if (*(int *)((long)local_120 + -4) != 0) {
    ppuVar5 = local_120 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar1 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  if (*(int *)((long)ppuVar4 + -4) != 0) {
    iVar1 = FUN_013a0a00(0xffffffff,ppuVar4 + -1);
    if (iVar1 == 1) {
      operator_delete__(ppuVar4 + -1);
    }
  }
  pvVar3 = local_98;
  local_130 = &DAT_002b3838;
  local_128 = 4;
                    /* try { // try from 0081a7e0 to 0081a7eb has its CatchHandler @ 0081a8f0 */
  uVar2 = FUN_0081a9b4(auStack_70,&local_130);
                    /* try { // try from 0081a7f0 to 0081a7f7 has its CatchHandler @ 0081a8ec */
  FUN_008fa02c(&local_50);
                    /* try { // try from 0081a7f8 to 0081a807 has its CatchHandler @ 0081a8d4 */
  FUN_00998540(auStack_110,uVar2,&local_50);
  local_120 = &PTR_LAB_013b7b70;
                    /* try { // try from 0081a810 to 0081a81f has its CatchHandler @ 0081a8c4 */
  FUN_00998760(pvVar3,auStack_110,&local_120);
  FUN_0122c6f4(auStack_110);
  if (*(int *)((long)local_50 + -4) != 0) {
    ppuVar4 = local_50 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,ppuVar4);
    if (iVar1 == 1) {
      operator_delete__(ppuVar4);
    }
  }
  local_138 = local_98;
  local_98 = (void *)0x0;
                    /* try { // try from 0081a860 to 0081a86b has its CatchHandler @ 0081a8b4 */
  FUN_00654cb4(param_1,&local_138);
  pvVar3 = local_138;
  if (local_138 != (void *)0x0) {
    FUN_0122c6f4(local_138);
    operator_delete(pvVar3);
  }
  local_138 = (void *)0xffffffffffffffff;
  FUN_0122c6f4(auStack_e0);
  FUN_0122c6f4(auStack_80);
  return;
}

