// rea decompile_all
// name: FUN_011420cc
// address: 0x11420cc
// body: available
// range: 0x11420cc-0x11421af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011420cc(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 local_70;
  undefined4 local_68;
  long *local_48;
  
  uVar6 = *param_3;
  uVar1 = *(undefined4 *)(param_3 + 1);
  *param_3 = 0;
  *(undefined4 *)(param_3 + 1) = 0;
  plVar3 = operator_new(0x10);
  local_70 = uVar6;
  local_68 = uVar1;
                    /* try { // try from 01142128 to 0114212f has its CatchHandler @ 011421c4 */
  lVar4 = FUN_0121b4a8(&local_70);
  *plVar3 = lVar4;
  plVar3[1] = param_4;
                    /* try { // try from 01142138 to 01142153 has its CatchHandler @ 011421b0 */
  local_48 = plVar3;
  FUN_01148388(param_1,param_2,&local_48,param_5,param_6,param_7);
  plVar3 = local_48;
  if (local_48 != (long *)0x0) {
    if (*(int *)(*local_48 + -4) != 0) {
      pvVar5 = (void *)(*local_48 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar2 == 1) {
        operator_delete__(pvVar5);
      }
    }
    operator_delete(plVar3);
  }
  return;
}

