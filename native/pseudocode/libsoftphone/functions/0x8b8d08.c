// rea decompile_all
// name: Softphone::IPC::Manager::onPushTokenSetChanged
// address: 0x8b8d08
// body: available
// range: 0x8b8d08-0x8b8fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onPushTokenSetChanged(ali::optional<Softphone::PushToken::DataSet>) */

void __thiscall Softphone::IPC::Manager::onPushTokenSetChanged(Manager *this,long param_2)

{
  undefined8 *puVar1;
  Manager *pMVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined7 uStack_e0;
  undefined1 uStack_d9;
  undefined7 uStack_d8;
  char local_d1;
  Manager *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  char local_81;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  
  uStack_110 = 0;
  local_118 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d9 = 0;
  uStack_d8 = 0;
  local_d1 = '\x01';
  local_d0 = this;
  if (*(char *)(param_2 + 0x47) == '\0') {
    FUN_008bcbd0(&local_118,param_2 + 7U & 0xfffffffffffffff8);
    uVar8 = *(uint *)(this + 0x1d8);
    puVar12 = *(undefined8 **)(this + 0x1d0);
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_89 = 0;
    uStack_88 = 0;
    local_81 = '\x01';
    if (local_d1 == '\0') {
                    /* try { // try from 008b8de4 to 008b8deb has its CatchHandler @ 008b8ff0 */
      FUN_008bcbd0(&local_c8,&local_118);
    }
  }
  else {
    uVar8 = *(uint *)(this + 0x1d8);
    puVar12 = *(undefined8 **)(this + 0x1d0);
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_89 = 0;
    uStack_88 = 0;
    local_81 = '\x01';
  }
  if (uVar8 == 0) {
    iVar13 = 0;
  }
  else {
    uVar11 = 0;
    iVar13 = 0;
    puVar7 = puVar12;
    do {
      pMVar2 = local_d0;
      if (((MessageType::PushToken()::val & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&MessageType::PushToken()::val), iVar4 != 0)) {
        MessageType::PushToken()::val = &PTR_LAB_013c94f0;
        DAT_014593a0 = 0xc;
        __cxa_guard_release(&MessageType::PushToken()::val);
      }
                    /* try { // try from 008b8e64 to 008b8e9b has its CatchHandler @ 008b9010 */
      cVar3 = FUN_00682260(puVar7 + 2,&MessageType::PushToken()::val);
      if (cVar3 == '\0' && local_81 == '\0') {
        plVar5 = *(long **)(pMVar2 + 0x1c8);
        plVar9 = *(long **)(pMVar2 + 0x1b8);
        (**(code **)(*plVar5 + 0x30))(&local_80,plVar5,puVar7,&local_c8);
                    /* try { // try from 008b8ea4 to 008b8eaf has its CatchHandler @ 008b8ffc */
        (**(code **)(*plVar9 + 0x10))(plVar9,&local_80);
                    /* try { // try from 008b8eb0 to 008b8eb7 has its CatchHandler @ 008b8ff8 */
        FUN_01096c14(&local_80);
      }
      else {
        uVar10 = (ulong)iVar13;
        if (uVar11 != uVar10) {
          puVar1 = puVar12 + uVar10 * 4;
          local_80 = *puVar1;
          *puVar1 = *puVar7;
          local_78 = *(undefined4 *)(puVar1 + 1);
          local_74 = *(undefined4 *)((long)puVar1 + 0xc);
          puVar1[1] = puVar7[1];
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined4 *)((long)puVar7 + 0xc) = 0;
          FUN_006772d4(&local_80);
        }
        iVar13 = iVar13 + 1;
        *(undefined4 *)(puVar12 + uVar10 * 4 + 3) = *(undefined4 *)(puVar7 + 3);
      }
      uVar11 = uVar11 + 1;
      puVar7 = puVar7 + 4;
    } while (uVar8 != uVar11);
    iVar13 = uVar8 - iVar13;
  }
  if (local_81 == '\0') {
    FUN_0121c4d4(&local_98);
    FUN_0121c4d4(&local_a8);
    FUN_0121c4d4(&local_b8);
    FUN_0121c4d4(&local_c8);
  }
  for (; iVar13 != 0; iVar13 = iVar13 + -1) {
    lVar6 = (long)*(int *)(this + 0x1d8) + -1;
    *(int *)(this + 0x1d8) = (int)lVar6;
    FUN_006772d4(*(long *)(this + 0x1d0) + lVar6 * 0x20);
  }
  if (local_d1 == '\0') {
    FUN_0121c4d4(&local_e8);
    FUN_0121c4d4(&local_f8);
    FUN_0121c4d4(&local_108);
    FUN_0121c4d4(&local_118);
  }
  return;
}

