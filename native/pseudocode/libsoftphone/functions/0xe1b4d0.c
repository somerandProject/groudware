// rea decompile_all
// name: FUN_00e1b4d0
// address: 0xe1b4d0
// body: available
// range: 0xe1b4d0-0xe1b69f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1b4d0(undefined8 param_1,long param_2,long param_3,undefined8 *param_4,long param_5,
                 long param_6)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  void *local_48;
  
  uVar2 = *(uint *)(param_2 + 0x914);
  iVar4 = (*(int *)(param_2 + 0x910) - uVar2) + 0x80;
  iVar7 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar7;
  if (iVar4 <= 0x80 - iVar7) {
    iVar1 = iVar4;
  }
  uVar6 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar6 = uVar2 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    iVar7 = uVar6 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar7 * 8 + 0x918) = "writeClientRequest";
  *(uint *)(param_2 + 0x914) = uVar6 + 1;
  iVar4 = FUN_00e305e8((long *)(param_2 + 0x510),param_3 + 8);
  if (iVar4 == *(int *)(param_2 + 0x518)) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined8 *)(*(long *)(param_2 + 0x510) + (long)iVar4 * 0x18 + 0x10);
  }
  local_48 = (void *)*param_4;
  plVar5 = *(long **)(param_5 + 0x28);
  *param_4 = 0;
  local_58 = (long *)0x0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00e1b5dc to 00e1b5e3 has its CatchHandler @ 00e1b6b0 */
    local_58 = (long *)(**(code **)(*plVar5 + 0x10))(plVar5,&local_80);
    *(undefined8 *)(param_5 + 0x28) = 0;
  }
  plVar5 = *(long **)(param_6 + 0x28);
  uStack_90 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_91 = 0;
  uStack_a0 = 0;
  local_88 = (long *)0x0;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00e1b60c to 00e1b613 has its CatchHandler @ 00e1b6a8 */
    local_88 = (long *)(**(code **)(*plVar5 + 0x10))(plVar5,&local_b0);
    *(undefined8 *)(param_6 + 0x28) = 0;
  }
                    /* try { // try from 00e1b61c to 00e1b637 has its CatchHandler @ 00e1b6b8 */
  FUN_00e1a6d4(param_1,param_2,uVar8,&local_48,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00e1b648 to 00e1b64f has its CatchHandler @ 00e1b6a4 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00e1b664 to 00e1b66b has its CatchHandler @ 00e1b6a0 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  pvVar3 = local_48;
  if (local_48 != (void *)0x0) {
    FUN_0122c6f4(local_48);
    operator_delete(pvVar3);
  }
  return;
}

