// rea decompile_all
// name: FUN_00f314fc
// address: 0xf314fc
// body: available
// range: 0xf314fc-0xf31807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf31708 to 0xf1a628 FUN_00f1a628 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f314fc(long param_1,undefined8 param_2,long param_3,ulong param_4,ulong param_5,
                 uint param_6)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  void *pvVar8;
  uint uVar9;
  size_t sVar10;
  undefined **local_68;
  void *local_60;
  size_t local_58;
  
  if ((param_4 & 1) != 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
    plVar3 = operator_new(0x18);
    sVar10 = (size_t)iVar2;
    *plVar3 = (long)&PTR_LAB_013eab00;
    plVar3[1] = 0;
    plVar3[2] = sVar10;
    if (iVar2 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = malloc(sVar10);
      plVar3[1] = (long)pvVar4;
      memset(pvVar4,0,sVar10);
    }
    *plVar3 = (long)&PTR_FUN_013eaad0;
    (**(code **)(**(long **)(param_1 + 0x18) + 0x20))(*(long **)(param_1 + 0x18),pvVar4,iVar2);
    if ((param_5 & 1) == 0) {
      pvVar4 = operator_new(0x30);
                    /* try { // try from 00f316d8 to 00f316e7 has its CatchHandler @ 00f31854 */
      FUN_00f1ab70(pvVar4,*(undefined8 *)(param_3 + 8),plVar3,1,0);
    }
    else {
      puVar6 = operator_new(0x18);
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = &PTR_FUN_013eaad0;
                    /* try { // try from 00f31688 to 00f31693 has its CatchHandler @ 00f31868 */
      FUN_00f31eb4(plVar3,puVar6);
      (**(code **)(*plVar3 + 8))(plVar3);
      pvVar4 = operator_new(0x30);
                    /* try { // try from 00f316b4 to 00f316c3 has its CatchHandler @ 00f3181c */
      FUN_00f1ab70(pvVar4,*(undefined8 *)(param_3 + 8),puVar6,4,0);
    }
    FUN_00f1a628(param_2,pvVar4);
    return;
  }
  bVar1 = *(char *)(param_3 + 0x10) != '\0';
  uVar9 = 0x10;
  if (bVar1 && (param_6 & 1) == 0) {
    uVar9 = 0x40;
  }
  if (bVar1 && ((param_6 ^ 0xffffffff) & 1) == 0) {
    uVar9 = 0x20;
  }
  if ((param_5 & 1) == 0) {
    uVar5 = FUN_00f75460();
    pvVar4 = operator_new(0x30);
                    /* try { // try from 00f3162c to 00f31637 has its CatchHandler @ 00f31820 */
    FUN_00f1aae0(pvVar4,*(undefined8 *)(param_3 + 8),uVar5,uVar9 | 1,0);
    FUN_00f1aed0(pvVar4,*(undefined1 *)(param_3 + 0x1b));
  }
  else {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
    plVar3 = operator_new(0x18);
    sVar10 = (size_t)iVar2;
    *plVar3 = (long)&PTR_LAB_013eab00;
    plVar3[1] = 0;
    plVar3[2] = sVar10;
    if (iVar2 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = malloc(sVar10);
      plVar3[1] = (long)pvVar4;
      memset(pvVar4,0,sVar10);
    }
    *plVar3 = (long)&PTR_FUN_013eaad0;
    (**(code **)(**(long **)(param_1 + 0x18) + 0x20))(*(long **)(param_1 + 0x18),pvVar4,iVar2);
    local_60 = (void *)0x0;
    local_58 = 0;
    local_68 = &PTR_FUN_013eaad0;
                    /* try { // try from 00f3173c to 00f31747 has its CatchHandler @ 00f3182c */
    FUN_00f31eb4(plVar3,&local_68);
    (**(code **)(*plVar3 + 8))(plVar3);
    sVar10 = local_58;
    pvVar4 = calloc(local_58,4);
                    /* try { // try from 00f31770 to 00f31777 has its CatchHandler @ 00f318ec */
    uVar7 = FUN_00f7c59c(pvVar4,local_60,sVar10);
    *(undefined4 *)((long)pvVar4 + uVar7 * 4) = 0;
    pvVar8 = pvVar4;
    if (uVar7 < local_58 >> 1) {
                    /* try { // try from 00f31788 to 00f3178f has its CatchHandler @ 00f31808 */
      pvVar8 = (void *)FUN_00f7b7d4(pvVar4);
      free(pvVar4);
    }
                    /* try { // try from 00f317a0 to 00f317a7 has its CatchHandler @ 00f318ec */
    pvVar4 = operator_new(0x30);
                    /* try { // try from 00f317b4 to 00f317bf has its CatchHandler @ 00f3180c */
    FUN_00f1aae0(pvVar4,*(undefined8 *)(param_3 + 8),pvVar8,uVar9 | 4,0);
                    /* try { // try from 00f317c4 to 00f317cb has its CatchHandler @ 00f318ec */
    FUN_00f1aed0(pvVar4,*(undefined1 *)(param_3 + 0x1b));
    local_68 = &PTR_FUN_013eaad0;
    if (local_60 != (void *)0x0) {
      free(local_60);
      local_60 = (void *)0x0;
    }
  }
  FUN_00f1a628(param_2,pvVar4);
  return;
}

