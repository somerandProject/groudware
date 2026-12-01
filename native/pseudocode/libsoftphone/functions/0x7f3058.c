// rea decompile_all
// name: cz::acrobits::actionbutton::ActionButtonItem::ActionButtonItem
// address: 0x7f3058
// body: available
// range: 0x7f3058-0x7f32d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::actionbutton::ActionButtonItem::ActionButtonItem(ali::auto_ptr<Softphone::ActionButtons::Item>)
    */

void __thiscall
cz::acrobits::actionbutton::ActionButtonItem::ActionButtonItem(ActionButtonItem *this,long *param_2)

{
  int iVar1;
  undefined ***pppuVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined **local_d8;
  long local_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [28];
  char local_5c;
  long local_58;
  undefined **local_50;
  undefined8 uStack_48;
  
  if (*param_2 == 0) {
    *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
    *(undefined8 **)(this + 0x30) = &theClass;
    local_e8 = &DAT_013a97e0;
    local_e0 = &theClass;
    local_50 = &PTR_FUN_013a97c0;
    uStack_48 = 0;
    local_d8 = &PTR_FUN_013a97c0;
    local_d0 = 0;
    *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
    *(undefined8 *)(this + 0x40) = 0;
    FUN_0126cb58(&local_d8);
    pppuVar2 = &local_50;
  }
  else {
    FUN_006522f0(&local_e8,&DAT_0144a910);
    *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
    *(undefined8 **)(this + 0x30) = local_e0;
    *(long *)(this + 0x40) = local_d0;
    if (local_d0 != 0) {
      *(int *)(local_d0 + 4) = *(int *)(local_d0 + 4) + 1;
    }
    pppuVar2 = &local_d8;
    local_e8 = &DAT_013a97e0;
    *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
  }
  FUN_0126cb58(pppuVar2);
  local_e8 = (undefined8 *)0x0;
                    /* try { // try from 007f3120 to 007f3137 has its CatchHandler @ 007f3330 */
  FUN_00727ea0(this,&PTR_PTR_013bffd8,&local_e8);
  *(undefined ***)this = &PTR_LAB_013bff98;
  *(undefined ***)(this + 0x28) = &PTR_LAB_013bffc0;
  local_58 = *param_2;
  *param_2 = 0;
                    /* try { // try from 007f315c to 007f316b has its CatchHandler @ 007f3320 */
  FUN_012a1420(this,local_58,&LAB_007f8894);
  local_58 = 0xffffffffffffffff;
                    /* try { // try from 007f3178 to 007f3183 has its CatchHandler @ 007f331c */
  FUN_008fa774(&local_e8,*param_2);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(&local_d8);
  if (*(int *)((long)local_e0 + -4) != 0) {
    puVar4 = local_e0 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,puVar4);
    if (iVar1 == 1) {
      operator_delete__(puVar4);
    }
  }
  if (local_5c != '\0') {
                    /* try { // try from 007f31f8 to 007f3203 has its CatchHandler @ 007f3318 */
    FUN_008fa774(&local_e8,*param_2);
                    /* try { // try from 007f3204 to 007f320b has its CatchHandler @ 007f3308 */
    pvVar3 = operator_new(0x660);
                    /* try { // try from 007f3210 to 007f3213 has its CatchHandler @ 007f32f8 */
    FUN_010a8a08();
                    /* try { // try from 007f321c to 007f3223 has its CatchHandler @ 007f32e8 */
    FUN_00b5ce50((long)pvVar3 + 0x428,pvVar3,&local_d8);
    *(undefined ***)((long)pvVar3 + 0x428) = &PTR_FUN_013da9b0;
                    /* try { // try from 007f3238 to 007f324b has its CatchHandler @ 007f32d8 */
    FUN_012a1420(this,pvVar3,&LAB_007f88c0);
    FUN_0121c4d4(auStack_78);
    FUN_0121c4d4(auStack_88);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(&local_d8);
    if (*(int *)((long)local_e0 + -4) != 0) {
      puVar4 = local_e0 + -1;
      iVar1 = FUN_013a0a00(0xffffffff,puVar4);
      if (iVar1 == 1) {
        operator_delete__(puVar4);
      }
    }
  }
  return;
}

