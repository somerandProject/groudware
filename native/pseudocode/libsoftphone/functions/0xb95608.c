// rea decompile_all
// name: FUN_00b95608
// address: 0xb95608
// body: available
// range: 0xb95608-0xb9573f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b95608(long param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined **local_50;
  long lStack_48;
  code *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  long *local_28;
  
  local_50 = (undefined **)0x0;
                    /* try { // try from 00b95628 to 00b95633 has its CatchHandler @ 00b95764 */
  FUN_00b6d640(*(long *)(param_1 + 0x10),*(long *)(param_1 + 0x10) + 0x40,&local_50,6);
  ppuVar3 = local_50;
  if (local_50 != (undefined **)0x0) {
    if (*(int *)(local_50 + 0x14) - 1U < 2) {
                    /* try { // try from 00b9564c to 00b95653 has its CatchHandler @ 00b95744 */
      FUN_0096ea60(local_50);
    }
    iVar1 = *(int *)((long)ppuVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)ppuVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*ppuVar3 + 8))(ppuVar3);
    }
  }
  local_50 = (undefined **)0x0;
                    /* try { // try from 00b95680 to 00b9568b has its CatchHandler @ 00b95760 */
  FUN_00b6d640(*(long *)(param_1 + 0x10),*(long *)(param_1 + 0x10) + 0x30,&local_50,6);
  ppuVar3 = local_50;
  if (local_50 != (undefined **)0x0) {
    if (*(int *)(local_50 + 0x14) - 1U < 2) {
                    /* try { // try from 00b956a4 to 00b956ab has its CatchHandler @ 00b95740 */
      FUN_0096ea60(local_50);
    }
    iVar1 = *(int *)((long)ppuVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)ppuVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*ppuVar3 + 8))(ppuVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  uVar4 = FUN_012374b4();
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013db120;
  *(undefined8 *)(param_1 + 0x138) = uVar4;
  local_40 = FUN_00b94698;
  uStack_38 = 0;
  lStack_48 = param_1;
  local_28 = (long *)&local_50;
                    /* try { // try from 00b95700 to 00b95717 has its CatchHandler @ 00b9574c */
  FUN_00904750(&local_50,500,1,param_1,0);
  if (local_28 != (long *)0x0) {
                    /* try { // try from 00b95728 to 00b9572f has its CatchHandler @ 00b95748 */
    (**(code **)(*local_28 + 0x18))(local_28,&local_50);
  }
  return;
}

