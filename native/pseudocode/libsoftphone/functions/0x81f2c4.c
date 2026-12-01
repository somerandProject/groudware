// rea decompile_all
// name: cz::acrobits::softphone::call::util::CallUtil::putOnHoldWithGsmInterruptionMessage
// address: 0x81f2c4
// body: available
// range: 0x81f2c4-0x81f483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::call::util::CallUtil::putOnHoldWithGsmInterruptionMessage(java::io::InputStream
   const&) */

void cz::acrobits::softphone::call::util::CallUtil::putOnHoldWithGsmInterruptionMessage
               (InputStream *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long *local_90;
  long *local_88 [2];
  undefined1 local_74 [4];
  undefined **local_70;
  undefined **local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined **local_50;
  long local_48;
  long *local_40;
  undefined4 local_34;
  
  local_34 = 8000;
  local_58 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 8);
  local_48 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18);
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_50 = &PTR_FUN_013a97c0;
  local_70 = &PTR_FUN_013b99a8;
  local_68 = &PTR_LAB_013b99d0;
  local_60 = &PTR_LAB_013b99f8;
                    /* try { // try from 0081f338 to 0081f34f has its CatchHandler @ 0081f4d0 */
  uVar3 = FUN_01279020(&local_40,&local_70,1,0x1000);
  local_74[0] = 1;
                    /* try { // try from 0081f354 to 0081f367 has its CatchHandler @ 0081f4a8 */
  FUN_008202dc(local_88,uVar3,&local_34,&local_40,local_74);
  plVar5 = local_88[0];
  local_88[0] = (long *)0xffffffffffffffff;
  if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 8))();
  }
  local_40 = (long *)0xffffffffffffffff;
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  lVar1 = DAT_014693a0;
  lVar4 = DAT_014693a0 + 0x418;
                    /* try { // try from 0081f3b8 to 0081f3bf has its CatchHandler @ 0081f4a0 */
  FUN_0132b680(lVar4);
                    /* try { // try from 0081f3c4 to 0081f3d3 has its CatchHandler @ 0081f488 */
  FUN_0121c350(local_88,lVar1 + 0x400,0,0x7fffffff);
                    /* try { // try from 0081f3d4 to 0081f3db has its CatchHandler @ 0081f484 */
  FUN_0132b91c(lVar4);
                    /* try { // try from 0081f3fc to 0081f403 has its CatchHandler @ 0081f528 */
  for (iVar6 = 0; iVar2 = FUN_00906778(DAT_014693a0 + 0x358,local_88), iVar6 < iVar2;
      iVar6 = iVar6 + 1) {
                    /* try { // try from 0081f414 to 0081f41f has its CatchHandler @ 0081f524 */
    lVar4 = FUN_00906a9c(DAT_014693a0 + 0x358,local_88,iVar6);
    local_90 = plVar5;
                    /* try { // try from 0081f430 to 0081f43b has its CatchHandler @ 0081f4f8 */
    FUN_009092b4(DAT_014693a0 + 0x358,lVar4 + 8,&local_90);
    if (local_90 != (long *)0x0) {
      (**(code **)(*local_90 + 0x10))();
    }
    plVar5 = (long *)0x0;
    local_90 = (long *)0xffffffffffffffff;
  }
  FUN_0121c4d4(local_88);
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  return;
}

