// rea decompile_all
// name: Softphone::IPC::Manager::onSsoTokenChanged
// address: 0x8b89e8
// body: available
// range: 0x8b89e8-0x8b8bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onSsoTokenChanged() */

void __thiscall Softphone::IPC::Manager::onSsoTokenChanged(Manager *this)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_70 [16];
  
  uVar2 = *(uint *)(this + 0x1d8);
  if (uVar2 == 0) {
    uVar10 = 0;
  }
  else {
    uVar11 = 0;
    uVar10 = 0;
    puVar12 = *(undefined8 **)(this + 0x1d0);
    puVar7 = puVar12;
    do {
      if (((MessageType::Token()::val & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&MessageType::Token()::val), iVar6 != 0)) {
        MessageType::Token()::val = &PTR_LAB_013c94f0;
        DAT_01459388 = 1;
        __cxa_guard_release(&MessageType::Token()::val);
      }
      cVar5 = FUN_00682260(puVar7 + 2,&MessageType::Token()::val);
      if (cVar5 == '\0') {
        FUN_0121c350(auStack_70,*(long *)(DAT_014693a0 + 0x798) + 0x10,0,0x7fffffff);
        plVar9 = *(long **)(this + 0x1b8);
                    /* try { // try from 008b8b04 to 008b8b13 has its CatchHandler @ 008b8bcc */
        (**(code **)(**(long **)(this + 0x1c8) + 0x28))
                  (&local_88,*(long **)(this + 0x1c8),puVar7,auStack_70);
                    /* try { // try from 008b8b1c to 008b8b27 has its CatchHandler @ 008b8bb8 */
        (**(code **)(*plVar9 + 0x10))(plVar9,&local_88);
                    /* try { // try from 008b8b28 to 008b8b2f has its CatchHandler @ 008b8bb4 */
        FUN_01096c14(&local_88);
        FUN_0121c4d4(auStack_70);
      }
      else {
        uVar8 = (ulong)(int)uVar10;
        if (uVar11 != uVar8) {
          puVar1 = puVar12 + uVar8 * 4;
          local_88 = *puVar1;
          *puVar1 = *puVar7;
          local_80 = *(undefined4 *)(puVar1 + 1);
          local_7c = *(undefined4 *)((long)puVar1 + 0xc);
          puVar1[1] = puVar7[1];
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined4 *)((long)puVar7 + 0xc) = 0;
          FUN_006772d4(&local_88);
        }
        uVar10 = uVar10 + 1;
        *(undefined4 *)(puVar12 + uVar8 * 4 + 3) = *(undefined4 *)(puVar7 + 3);
      }
      uVar11 = uVar11 + 1;
      puVar7 = puVar7 + 4;
    } while (uVar2 != uVar11);
  }
  if (uVar2 != uVar10) {
    iVar6 = uVar10 - uVar2;
    do {
      iVar3 = *(int *)(this + 0x1d8);
      *(int *)(this + 0x1d8) = (int)((long)iVar3 + -1);
      FUN_006772d4(*(long *)(this + 0x1d0) + ((long)iVar3 + -1) * 0x20);
      bVar4 = iVar6 != -1;
      iVar6 = iVar6 + 1;
    } while (bVar4);
  }
  return;
}

