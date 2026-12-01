// rea decompile_all
// name: Softphone::Contacts::ContactPicker::Config::fromUseCase
// address: 0x8b22cc
// body: available
// range: 0x8b22cc-0x8b25bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::Contacts::ContactPicker::Config::fromUseCase(Softphone::Contacts::ContactPicker::Usecase)
    */

void __thiscall
Softphone::Contacts::ContactPicker::Config::fromUseCase(undefined1 *param_1,Config *this)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined1 auStack_80 [16];
  long local_70;
  undefined4 local_68;
  undefined **local_60;
  undefined4 local_58;
  undefined **local_50;
  undefined4 local_48;
  
  *param_1 = 0;
  if (((ResultType::Uri()::val & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&ResultType::Uri()::val), iVar4 != 0)) {
    ResultType::Uri()::val = &PTR_LAB_013c54f8;
    DAT_014548c8 = 1;
    __cxa_guard_release(&ResultType::Uri()::val);
  }
  uVar3 = DAT_014548c8;
  uVar1 = *(uint *)(this + 8);
  *(undefined4 *)(param_1 + 0x28) = 0;
  param_1[0x2c] = 0;
  *(undefined1 **)(param_1 + 0x20) = param_1 + 0x2c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_013c54f8;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *param_1 = (uVar1 & 0xfffffffe) == 2;
  if (uVar1 < 2) {
    if ((ResultType::CloudUsername()::val & 1) == 0) {
      iVar4 = __cxa_guard_acquire(&ResultType::CloudUsername()::val);
      puVar9 = &ResultType::CloudUsername()::val;
      if (iVar4 != 0) {
        puVar8 = &ResultType::CloudUsername()::val;
        ResultType::CloudUsername()::val = &PTR_LAB_013c54f8;
        DAT_01454898 = 0;
LAB_008b25b4:
        __cxa_guard_release(puVar8);
      }
    }
    else {
      puVar9 = &ResultType::CloudUsername()::val;
    }
  }
  else if ((ResultType::Uri()::val & 1) == 0) {
    iVar4 = __cxa_guard_acquire(&ResultType::Uri()::val);
    puVar9 = &ResultType::Uri()::val;
    if (iVar4 != 0) {
      puVar8 = &ResultType::Uri()::val;
      ResultType::Uri()::val = &PTR_LAB_013c54f8;
      DAT_014548c8 = 1;
      goto LAB_008b25b4;
    }
  }
  else {
    puVar9 = &ResultType::Uri()::val;
  }
  uVar1 = *(uint *)(this + 8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(puVar9 + 1);
  if ((6 < uVar1) || (uVar3 = 1, (1 << (ulong)(uVar1 & 0x1f) & 0x55U) == 0)) {
    local_50 = &PTR_LAB_013c71d8;
    local_48 = 3;
                    /* try { // try from 008b2490 to 008b249b has its CatchHandler @ 008b25f0 */
    cVar2 = FUN_00682260(this,&local_50);
    if (cVar2 == '\0') {
                    /* try { // try from 008b24ac to 008b24b3 has its CatchHandler @ 008b25bc */
      FUN_00bb88d4();
      plVar6 = (long *)FUN_009ccf00();
      lVar5 = *plVar6;
      if (*(int *)(lVar5 + -4) != 0) {
        FUN_013a0a00(1,lVar5 + -8);
      }
                    /* try { // try from 008b24cc to 008b24f3 has its CatchHandler @ 008b25c0 */
      uVar7 = FUN_00bb8808();
      local_68 = *(undefined4 *)(lVar5 + -4);
      local_70 = lVar5;
      plVar6 = (long *)FUN_00addf00(uVar7,&local_70);
      if (plVar6 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar6 + 0x80))();
        *(undefined4 *)(param_1 + 0x18) = uVar3;
      }
      if (*(int *)(lVar5 + -4) != 0) {
        iVar4 = FUN_013a0a00(0xffffffff,(void *)(lVar5 + -8));
        if (iVar4 == 1) {
          operator_delete__((void *)(lVar5 + -8));
        }
      }
      goto LAB_008b23bc;
    }
    uVar3 = 0x40;
  }
  *(undefined4 *)(param_1 + 0x18) = uVar3;
LAB_008b23bc:
  if (*(uint *)(this + 8) < 4) {
                    /* try { // try from 008b23c8 to 008b2403 has its CatchHandler @ 008b25fc */
    lVar5 = FUN_00bb87e4();
    (**(code **)(*(long *)(lVar5 + 0xa10) + 0x18))(&local_60,lVar5 + 0xa10);
    local_48 = local_58;
    local_50 = local_60;
    local_60 = (undefined **)0x0;
    local_58 = 0;
    FUN_0121c414(auStack_80,&local_50);
  }
  else {
    local_48 = 0;
    local_50 = (undefined **)&DAT_002bc31a;
                    /* try { // try from 008b2418 to 008b2423 has its CatchHandler @ 008b25f4 */
    FUN_0121c414(auStack_80,&local_50);
  }
  FUN_0121cd54(param_1 + 0x20,auStack_80,0,0x7fffffff);
  FUN_0121c4d4(auStack_80);
  local_50 = &PTR_LAB_013c71d8;
  local_48 = 3;
                    /* try { // try from 008b2450 to 008b245b has its CatchHandler @ 008b25f8 */
  cVar2 = FUN_00682260(this,&local_50);
  param_1[0x30] = cVar2 == '\0';
  return;
}

