// rea decompile_all
// name: FUN_00ac0184
// address: 0xac0184
// body: available
// range: 0xac0184-0xac039b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac0184(long *param_1)

{
  void *pvVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined **local_88;
  long *plStack_80;
  code *local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined3 uStack_64;
  undefined ***local_60;
  void *local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  void *local_18;
  
  local_50 = "AgentWithRegistration::reregister()\n";
  local_48 = 0x24;
  FUN_00c30fe4(&local_50);
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    lVar5 = FUN_012374b4();
    plVar3 = (long *)param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[0x12] = lVar5;
    param_1[3] = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    FUN_00ac03e0(&local_18,&DAT_0145bfa0,*(undefined8 *)(param_1[1] + 0x308));
    pvVar1 = local_18;
    if ((local_18 != (void *)0x0) && (*(int *)((long)local_18 + 8) != 0)) {
                    /* try { // try from 00ac020c to 00ac0213 has its CatchHandler @ 00ac03c8 */
      plVar3 = operator_new(0x68);
      local_18 = (void *)0x0;
      local_58 = pvVar1;
                    /* try { // try from 00ac0220 to 00ac0227 has its CatchHandler @ 00ac03b0 */
      FUN_00ac0514(plVar3,&local_58);
      plVar4 = (long *)param_1[3];
      param_1[3] = (long)plVar3;
      if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
        (**(code **)(*plVar4 + 8))();
      }
      pvVar1 = local_58;
      if (local_58 != (void *)0x0) {
        FUN_00ac2a3c(local_58);
        operator_delete(pvVar1);
      }
      local_58 = (void *)0xffffffffffffffff;
                    /* try { // try from 00ac0278 to 00ac027b has its CatchHandler @ 00ac03c8 */
      (**(code **)(*(long *)param_1[3] + 0x20))((long *)param_1[3],param_1[1]);
      local_68 = 0;
      uStack_64 = 0;
      local_88 = &PTR_LAB_013d6b58;
      local_60 = &local_88;
      local_78 = FUN_00ac0694;
      uStack_70 = 0;
                    /* try { // try from 00ac02b0 to 00ac02b7 has its CatchHandler @ 00ac03a0 */
      plStack_80 = param_1;
      (**(code **)(*(long *)param_1[3] + 0x28))((long *)param_1[3],&local_88);
      if (local_60 != (undefined ***)0x0) {
                    /* try { // try from 00ac02c8 to 00ac02cf has its CatchHandler @ 00ac039c */
        (*(code *)(*local_60)[3])(local_60,&local_88);
        local_60 = (undefined ***)0x0;
      }
    }
                    /* try { // try from 00ac02e0 to 00ac036f has its CatchHandler @ 00ac03cc */
    lVar5 = (**(code **)(*(long *)param_1[1] + 0xf0))();
    if (lVar5 != 0) {
      FUN_00ad0898();
    }
    if (param_1[3] == 0) {
      iVar2 = *(int *)(((long *)param_1[1])[0x61] + 0x1dc);
      if (((iVar2 == 4) || (iVar2 == 1)) &&
         (iVar2 = (**(code **)(*(long *)param_1[1] + 0x30))(), iVar2 == 3)) {
        local_38 = 0x3e;
        local_40 = "AgentWithRegistration::attemptRegister, SKIP - push handshake\n";
        FUN_00c30fe4(&local_40);
      }
      else {
        local_38 = 0x36;
        local_40 = "AgentWithRegistration::attemptRegister() - reregister\n";
        FUN_00c30fe4(&local_40);
        (**(code **)(*param_1 + 0x20))(param_1);
      }
    }
    pvVar1 = local_18;
    if (local_18 != (void *)0x0) {
      FUN_00ac2a3c(local_18);
      operator_delete(pvVar1);
    }
  }
  return;
}

