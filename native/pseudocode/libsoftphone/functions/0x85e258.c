// rea decompile_all
// name: FUN_0085e258
// address: 0x85e258
// body: available
// range: 0x85e258-0x85e4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0085e258(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,param_4);
    *(undefined8 *)((long)puVar4 + 0x2f) = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    if (*(long **)(param_4 + 0x38) != (long *)0x0) {
                    /* try { // try from 0085e2dc to 0085e2df has its CatchHandler @ 0085e4c8 */
      uVar5 = (**(code **)(**(long **)(param_4 + 0x38) + 0x10))();
      puVar4[7] = uVar5;
      *(undefined8 *)(param_4 + 0x38) = 0;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    return;
  }
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,param_4);
  plVar6 = *(long **)(param_4 + 0x38);
  uStack_50 = 0;
  local_48 = (long *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_51 = 0;
  uStack_60 = 0;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 0085e33c to 0085e33f has its CatchHandler @ 0085e4bc */
    local_48 = (long *)(**(code **)(*plVar6 + 0x10))(plVar6,&local_70);
    *(undefined8 *)(param_4 + 0x38) = 0;
  }
  puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x40);
  *(undefined4 *)(puVar4 + 1) = 0;
  *(undefined1 *)((long)puVar4 + 0xc) = 0;
  *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
  FUN_0121c688(puVar4,puVar4 + -8);
  *(undefined8 *)((long)puVar4 + 0x2f) = 0;
  plVar6 = (long *)puVar4[-1];
  puVar4[7] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 0085e3a0 to 0085e3a3 has its CatchHandler @ 0085e4ac */
    uVar5 = (**(code **)(*plVar6 + 0x10))();
    puVar4[7] = uVar5;
    puVar4[-1] = 0;
  }
  lVar7 = param_1[1];
  iVar1 = (int)lVar7 + 1;
  *(int *)(param_1 + 1) = iVar1;
  if (2 < (int)(iVar1 - param_2)) {
    lVar2 = (long)(int)param_2 + 1;
    iVar3 = (int)lVar7 + ~param_2;
    iVar1 = iVar1 - (int)lVar2;
    if (iVar1 <= iVar3) {
      iVar3 = iVar1;
    }
                    /* try { // try from 0085e3f0 to 0085e3f3 has its CatchHandler @ 0085e4a8 */
    ali::hidden::
    move_if_noexcept<ali::pair<ali::string,ali::callback<void(ali::string_const&,Softphone::Calendar::Provider::CalendarEventsUpdate_const&)>>>
              (*param_1 + lVar2 * 0x40,*param_1 + (long)(int)param_2 * 0x40,iVar3);
  }
  lVar7 = *param_1 + (long)(int)param_2 * 0x40;
  FUN_0121cd54(lVar7,&local_80,0,0x7fffffff);
  plVar8 = (long *)(lVar7 + 0x38);
  plVar6 = (long *)*plVar8;
  if (plVar6 == local_48) {
    if (plVar6 == (long *)0x0) goto LAB_0085e484;
                    /* try { // try from 0085e47c to 0085e47f has its CatchHandler @ 0085e4a4 */
    (**(code **)(*plVar6 + 0x18))(plVar6,&local_70);
  }
  else {
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 0085e438 to 0085e45f has its CatchHandler @ 0085e4dc */
      (**(code **)(*plVar6 + 0x18))(plVar6,lVar7 + 0x10);
      *plVar8 = 0;
    }
    if (local_48 == (long *)0x0) goto LAB_0085e484;
    lVar7 = (**(code **)(*local_48 + 0x10))(local_48,lVar7 + 0x10);
    *plVar8 = lVar7;
  }
  local_48 = (long *)0x0;
LAB_0085e484:
  FUN_0121c4d4(&local_80);
  return;
}

