// rea decompile_all
// name: cz::acrobits::softphone::contact::NativeContactsContract::NativeContactsContract
// address: 0x871cb8
// body: available
// range: 0x871cb8-0x872073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::contact::NativeContactsContract::NativeContactsContract(ali::array<Softphone::EventHistory::StreamParty,
   0> const&, Softphone::Contacts::ContactPicker::Config const&) */

void __thiscall
cz::acrobits::softphone::contact::NativeContactsContract::NativeContactsContract
          (NativeContactsContract *this,array *param_1,Config *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  NativeContactsContract *pNVar4;
  void *__s;
  undefined8 *puVar5;
  void *local_a8;
  int local_a0;
  int local_9c;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined1 auStack_88 [8];
  long local_80 [2];
  void *local_70;
  int local_68;
  
  FUN_006522f0(&local_98,&DAT_01454840);
  *(long *)(this + 0x80) = local_80[0];
  *(undefined8 **)(this + 0x68) = &DAT_013a97e0;
  *(undefined8 **)(this + 0x70) = local_90;
  if (local_80[0] != 0) {
    *(int *)(local_80[0] + 4) = *(int *)(local_80[0] + 4) + 1;
  }
  local_98 = &DAT_013a97e0;
  *(undefined ***)(this + 0x78) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_88);
  *(undefined8 **)(this + 0x10) = &DAT_014546b0;
  pNVar4 = this + 0x68;
  *(undefined ***)pNVar4 = &PTR_LAB_013c54d8;
  *(undefined ***)this = &PTR_LAB_013c54b0;
  *(NativeContactsContract **)(this + 8) = pNVar4;
  *(NativeContactsContract **)(this + 0x18) = pNVar4;
  *(undefined8 **)(this + 0x20) = &DAT_014546f8;
  *(NativeContactsContract **)(this + 0x28) = pNVar4;
  *(NativeContactsContract **)(this + 0x38) = pNVar4;
  *(undefined8 **)(this + 0x30) = &DAT_01454740;
  *(NativeContactsContract **)(this + 0x48) = pNVar4;
  *(undefined8 **)(this + 0x40) = &DAT_01454780;
  *(undefined8 **)(this + 0x50) = &DAT_014547c0;
  *(NativeContactsContract **)(this + 0x58) = pNVar4;
  *(undefined8 **)(this + 0x60) = &DAT_01454800;
                    /* try { // try from 00871dd8 to 00871de3 has its CatchHandler @ 008720d8 */
  FUN_008719a4(&local_a8,param_1);
  iVar2 = local_a0;
  __s = local_a8;
  local_70 = local_a8;
  local_68 = local_a0;
                    /* try { // try from 00871df4 to 00871dff has its CatchHandler @ 008720c8 */
  FUN_00873084(&local_98,&local_70);
                    /* try { // try from 00871e00 to 00871e0f has its CatchHandler @ 008720a8 */
  FUN_008733a8(this + 8,&local_98);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(local_80);
  if ((iVar2 != 0) &&
     ((*(code *)**(undefined8 **)((long)__s + (long)(iVar2 + -1) * 200))(), iVar2 + -1 != 0)) {
    iVar2 = iVar2 + -2;
    puVar5 = (undefined8 *)((long)__s + (long)iVar2 * 200);
    do {
      local_a0 = iVar2;
      (**(code **)*puVar5)(puVar5);
      iVar2 = iVar2 + -1;
      puVar5 = puVar5 + -0x19;
    } while (iVar2 != -1);
  }
  if (local_9c != 0) {
    memset(__s,0,(long)local_9c * 200);
    __s = local_a8;
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
                    /* try { // try from 00871ea0 to 00871eab has its CatchHandler @ 008720a4 */
  Softphone::Contacts::ContactPicker::Config::allowedContactSourcesArray();
  local_70 = local_a8;
  local_68 = local_a0;
                    /* try { // try from 00871ebc to 00871ec7 has its CatchHandler @ 00872094 */
  FUN_0065bc5c(&local_98,&local_70);
                    /* try { // try from 00871ec8 to 00871ed7 has its CatchHandler @ 00872074 */
  FUN_0067e5ec(this + 0x18,&local_98);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(local_80);
  if (local_a0 != 0) {
    iVar2 = local_a0 + -1;
    local_a0 = iVar2;
    FUN_0121c4d4((void *)((long)local_a8 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar3 = (long)local_a0;
      local_a0 = (int)(lVar3 + -1);
      FUN_0121c4d4((void *)((long)local_a8 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_9c != 0) {
    memset(local_a8,0,(long)local_9c << 4);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  if (((Softphone::Contacts::ContactPicker::ResultType::CloudUsername()::val & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&Softphone::Contacts::ContactPicker::ResultType::CloudUsername()::
                                   val), iVar2 != 0)) {
    DAT_01454898 = 0;
    Softphone::Contacts::ContactPicker::ResultType::CloudUsername()::val = &PTR_LAB_013c54f8;
    __cxa_guard_release(&Softphone::Contacts::ContactPicker::ResultType::CloudUsername()::val);
  }
                    /* try { // try from 00871f68 to 00871fd7 has its CatchHandler @ 008720dc */
  cVar1 = FUN_00682260(param_2 + 8,
                       &Softphone::Contacts::ContactPicker::ResultType::CloudUsername()::val);
  FUN_0065444c(this + 0x28,cVar1 == '\0');
  if (((Softphone::Contacts::ContactPicker::ResultType::Uri()::val & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&Softphone::Contacts::ContactPicker::ResultType::Uri()::val),
     iVar2 != 0)) {
    DAT_014548c8 = 1;
    Softphone::Contacts::ContactPicker::ResultType::Uri()::val = &PTR_LAB_013c54f8;
    __cxa_guard_release(&Softphone::Contacts::ContactPicker::ResultType::Uri()::val);
  }
  cVar1 = FUN_00682260(param_2 + 8,&Softphone::Contacts::ContactPicker::ResultType::Uri()::val);
  FUN_0065444c(this + 0x38,cVar1 == '\0');
  FUN_0065444c(this + 0x48,1 < *(int *)(param_2 + 0x18));
  FUN_0067e170(this + 0x58,*(undefined4 *)(param_2 + 0x18));
  return;
}

