// rea decompile_all
// name: Softphone::IPC::Manager::Manager
// address: 0x8b33a4
// body: available
// range: 0x8b33a4-0x8b361b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::Manager(Softphone::IPC::Manager::ManagerScope,
   Softphone::IPC::ManagerUsecase) */

void __thiscall Softphone::IPC::Manager::Manager(Manager *this,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  long *plVar5;
  undefined **local_98;
  Manager *pMStack_90;
  code *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined3 uStack_74;
  undefined ***local_70;
  long *local_68;
  undefined8 local_60;
  long *local_58;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)(this + 8) = &PTR__Manager_013c9488;
  *(undefined ***)this = &PTR__Manager_013c9460;
                    /* try { // try from 008b33f8 to 008b33ff has its CatchHandler @ 008b3698 */
  MessageBuilderFactory::MessageBuilderFactory((MessageBuilderFactory *)(this + 0x20));
                    /* try { // try from 008b3404 to 008b340f has its CatchHandler @ 008b3688 */
  FUN_008b36ac(this + 0x30,param_2);
  *(undefined ***)(this + 0x1a8) = &PTR_LAB_013c6bf0;
  uVar1 = *(undefined4 *)(param_3 + 8);
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1b0) = uVar1;
                    /* try { // try from 008b3444 to 008b344f has its CatchHandler @ 008b364c */
  (**(code **)**(undefined8 **)(this + 0x58))(&local_60,*(undefined8 **)(this + 0x58),this);
  plVar2 = local_58;
  uVar3 = local_60;
  local_60 = 0;
  local_58 = (long *)0x0;
  plVar5 = *(long **)(this + 0x1c0);
  *(undefined8 *)(this + 0x1b8) = uVar3;
  *(long **)(this + 0x1c0) = plVar2;
  if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 008b3480 to 008b3487 has its CatchHandler @ 008b3638 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  plVar2 = local_58;
  if ((local_58 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar4 == 1)) {
                    /* try { // try from 008b34d0 to 008b34d7 has its CatchHandler @ 008b3634 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if (*(int *)(param_3 + 8) == 2) {
    local_78 = 0;
    uStack_74 = 0;
    local_98 = &PTR_LAB_013c9540;
    local_70 = &local_98;
    local_88 = onPushMessageArrived;
    uStack_80 = 0;
                    /* try { // try from 008b3548 to 008b3553 has its CatchHandler @ 008b363c */
    pMStack_90 = this;
    FUN_008bb468(&local_60,*(long *)(DAT_014693a0 + 0x728) + 0x18,&local_98);
    iVar4 = *(int *)(this + 0x18);
    local_68 = local_58;
    if (iVar4 == *(int *)(this + 0x1c)) {
                    /* try { // try from 008b356c to 008b357b has its CatchHandler @ 008b3620 */
      FUN_008bafcc(this + 0x10,(long)iVar4,0,&local_68);
      plVar2 = local_68;
      if ((local_68 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar4 == 1))
      {
                    /* try { // try from 008b35a0 to 008b35a7 has its CatchHandler @ 008b361c */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        iVar4 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
        if (iVar4 == 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
    }
    else {
      *(long **)(*(long *)(this + 0x10) + (long)iVar4 * 8) = local_58;
      local_68 = (long *)0x0;
      *(int *)(this + 0x18) = iVar4 + 1;
    }
    if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 008b35f4 to 008b35fb has its CatchHandler @ 008b3630 */
      (*(code *)(*local_70)[3])(local_70,&local_98);
    }
  }
  return;
}

