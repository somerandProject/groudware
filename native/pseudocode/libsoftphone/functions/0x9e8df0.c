// rea decompile_all
// name: FUN_009e8df0
// address: 0x9e8df0
// body: available
// range: 0x9e8df0-0x9e8ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009e8df0(long param_1)

{
  long *plVar1;
  pthread_t pVar2;
  bool bVar3;
  undefined8 uVar4;
  pthread_t __th;
  long *local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  pthread_t local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  pthread_t local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  bVar3 = false;
  if ((*(long *)(param_1 + 0x88) == 0) && (*(long *)(param_1 + 0x18) != 0)) {
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(local_d0,"/builds/master/acrobits/libsoftphone/shared/Recorder/RecorderOutput.cpp",
                 0x4000000047,param_1 + 8,0,uVar4);
    plVar1 = local_d0[0];
    if (local_d0[0] != (long *)0x0) {
      local_40 = 0;
      uStack_38 = 0;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = 0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 009e8e80 to 009e8f6f has its CatchHandler @ 009e9038 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      plVar1 = plVar1 + 8;
      local_70 = local_40;
      FUN_0117db64(plVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x17;
      local_80 = "Recorder::Output::start";
      local_90 = local_50;
      FUN_0117d7a0(plVar1,&local_80,&local_90);
      FUN_0117dc58(plVar1,&local_a0);
      local_a0 = &DAT_0029b1fb;
      local_40 = 0;
      uStack_38 = 0;
      uStack_98 = 3;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = 0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      plVar1 = local_d0[0] + 8;
      local_70 = local_40;
      FUN_0117db64(plVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x1b;
      local_80 = "\nStarting recording thread.";
      local_90 = local_50;
      FUN_0117d7a0(plVar1,&local_80,&local_90);
      FUN_0117dc58(plVar1,&local_a0);
    }
    FUN_0109275c(local_d0);
    local_d0[0] = operator_new(0x10);
    *local_d0[0] = (long)&PTR_LAB_013d1d48;
    local_d0[0][1] = param_1;
                    /* try { // try from 009e8f90 to 009e8f9b has its CatchHandler @ 009e9014 */
    FUN_0132bc68(&local_40,local_d0);
    if (local_d0[0] != (long *)0x0) {
      (**(code **)(*local_d0[0] + 8))();
    }
    pVar2 = local_40;
    local_40 = 0;
    __th = *(pthread_t *)(param_1 + 0x88);
    *(pthread_t *)(param_1 + 0x88) = pVar2;
    if ((__th != pVar2) && (__th != 0)) {
                    /* try { // try from 009e8fcc to 009e8fcf has its CatchHandler @ 009e9000 */
      pthread_detach(__th);
      if (local_40 != 0) {
                    /* try { // try from 009e8fd8 to 009e8fdb has its CatchHandler @ 009e8ffc */
        pthread_detach(local_40);
      }
    }
    bVar3 = *(long *)(param_1 + 0x88) != 0;
  }
  return bVar3;
}

