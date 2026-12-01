// rea decompile_all
// name: Softphone::IPC::Manager::onContactSelected
// address: 0x8b9600
// body: available
// range: 0x8b9600-0x8b9a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onContactSelected(ali::array<Softphone::EventHistory::StreamParty, 0>
   const&) */

void Softphone::IPC::Manager::onContactSelected(array *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined8 *in_x1;
  StreamParty *in_x2;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ContactType *pCVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  void *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0 [2];
  undefined8 local_a8;
  undefined8 local_a0;
  void *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  uVar3 = *(uint *)(param_1 + 0x1d8);
  if (uVar3 == 0) {
    uVar10 = 0;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x1d0);
    uVar9 = 0;
    uVar10 = 0;
    do {
      if (((MessageType::SelectContacts()::val & 1) == 0) &&
         (iVar11 = __cxa_guard_acquire(&MessageType::SelectContacts()::val), iVar11 != 0)) {
        MessageType::SelectContacts()::val = &PTR_LAB_013c94f0;
        DAT_014593b8 = 9;
        __cxa_guard_release(&MessageType::SelectContacts()::val);
      }
      cVar6 = FUN_00682260(lVar8 + uVar9 * 0x20 + 0x10,&MessageType::SelectContacts()::val);
      if (cVar6 == '\0') {
        local_98 = (void *)0x0;
        local_90 = 0;
        if (*(int *)(in_x1 + 1) != 0) {
          lVar15 = (long)*(int *)(in_x1 + 1) * 0xc0;
          pCVar13 = (ContactType *)*in_x1;
          do {
            if (((ContactType::cloudUsername()::val & 1) == 0) &&
               (iVar11 = __cxa_guard_acquire(&ContactType::cloudUsername()::val), iVar11 != 0)) {
              DAT_01456ce0 = 0;
              ContactType::cloudUsername()::val = &PTR_LAB_013c6ce0;
              __cxa_guard_release(&ContactType::cloudUsername()::val);
            }
                    /* try { // try from 008b97ac to 008b97bb has its CatchHandler @ 008b9b34 */
            ContactItem::fromStreamParty
                      ((ContactItem *)&ContactType::cloudUsername()::val,pCVar13,in_x2);
                    /* try { // try from 008b97bc to 008b97c7 has its CatchHandler @ 008b9b0c */
            ContactItem::toJson();
            local_88 = 0;
            local_a0 = local_b8;
            local_b0[0] = 3;
            local_a8 = local_c0;
            local_c0 = 0;
            local_80 = 0;
            local_b8 = 0;
            FUN_006772d4(&local_88);
            if ((int)local_90 == local_90._4_4_) {
                    /* try { // try from 008b980c to 008b9837 has its CatchHandler @ 008b9af0 */
              in_x2 = (StreamParty *)0x0;
              FUN_008beac4(&local_98,(long)(int)local_90,0,local_b0);
            }
            else {
              puVar7 = (undefined4 *)((long)local_98 + (long)(int)local_90 * 0x18);
              *puVar7 = 0;
              FUN_0073ae24(puVar7,local_b0);
              local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
            }
                    /* try { // try from 008b9844 to 008b984b has its CatchHandler @ 008b9aec */
            FUN_01096c14(local_b0);
            FUN_006772d4(&local_c0);
            FUN_0121c4d4(auStack_d0);
            FUN_0121c4d4(auStack_e0);
            FUN_0121c4d4(auStack_f0);
            FUN_0121c4d4(auStack_100);
            pCVar13 = pCVar13 + 0xc0;
            lVar15 = lVar15 + -0xc0;
          } while (lVar15 != 0);
        }
        plVar14 = *(long **)(param_1 + 0x1b8);
        plVar16 = *(long **)(param_1 + 0x1c8);
                    /* try { // try from 008b98b4 to 008b98bf has its CatchHandler @ 008b9ae0 */
        FUN_00769bf8(&local_120,&local_98);
                    /* try { // try from 008b98d0 to 008b98df has its CatchHandler @ 008b9a6c */
        in_x2 = (StreamParty *)&local_120;
        (**(code **)(*plVar16 + 0x50))(&local_110,plVar16,lVar8 + uVar9 * 0x20);
                    /* try { // try from 008b98e8 to 008b98f3 has its CatchHandler @ 008b9a58 */
        (**(code **)(*plVar14 + 0x10))(plVar14,&local_110);
                    /* try { // try from 008b98f8 to 008b98ff has its CatchHandler @ 008b9a54 */
        FUN_01096c14(&local_110);
        if ((int)local_118 != 0) {
          iVar11 = (int)local_118;
          while( true ) {
            iVar11 = iVar11 + -1;
            iVar4 = (int)local_118 + -1;
            local_118 = CONCAT44(local_118._4_4_,iVar4);
                    /* try { // try from 008b991c to 008b991f has its CatchHandler @ 008b9ae8 */
            FUN_01096c14((void *)((long)local_120 + (long)iVar4 * 0x18));
            if (iVar11 == 0) break;
          }
        }
        if (local_118._4_4_ != 0) {
          in_x2 = (StreamParty *)((long)local_118._4_4_ * 0x18);
          memset(local_120,0,(size_t)in_x2);
        }
        if (local_120 != (void *)0x0) {
          operator_delete__(local_120);
        }
        local_118 = 0x3fffffff7fffffff;
        local_120 = (void *)0xffffffffffffffff;
        if ((int)local_90 != 0) {
          iVar11 = (int)local_90;
          while( true ) {
            iVar11 = iVar11 + -1;
            iVar4 = (int)local_90 + -1;
            local_90 = CONCAT44(local_90._4_4_,iVar4);
                    /* try { // try from 008b9980 to 008b9983 has its CatchHandler @ 008b9ae4 */
            FUN_01096c14((void *)((long)local_98 + (long)iVar4 * 0x18));
            if (iVar11 == 0) break;
          }
        }
        if (local_90._4_4_ != 0) {
          in_x2 = (StreamParty *)((long)local_90._4_4_ * 0x18);
          memset(local_98,0,(size_t)in_x2);
        }
        if (local_98 != (void *)0x0) {
          operator_delete__(local_98);
        }
      }
      else {
        uVar12 = (ulong)(int)uVar10;
        if (uVar9 != uVar12) {
          puVar1 = (undefined8 *)(lVar8 + uVar9 * 0x20);
          puVar2 = (undefined8 *)(lVar8 + uVar12 * 0x20);
          local_110 = *puVar2;
          uVar17 = puVar1[1];
          *puVar2 = *puVar1;
          local_108 = *(undefined4 *)(puVar2 + 1);
          local_104 = *(undefined4 *)((long)puVar2 + 0xc);
          puVar2[1] = uVar17;
          *puVar1 = 0;
          *(undefined4 *)(puVar1 + 1) = 0;
          *(undefined4 *)((long)puVar1 + 0xc) = 0;
          FUN_006772d4(&local_110);
        }
        uVar10 = uVar10 + 1;
        *(undefined4 *)(lVar8 + uVar12 * 0x20 + 0x18) = *(undefined4 *)(lVar8 + uVar9 * 0x20 + 0x18)
        ;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar3);
  }
  if (uVar3 != uVar10) {
    iVar11 = uVar10 - uVar3;
    do {
      iVar4 = *(int *)(param_1 + 0x1d8);
      *(int *)(param_1 + 0x1d8) = (int)((long)iVar4 + -1);
      FUN_006772d4(*(long *)(param_1 + 0x1d0) + ((long)iVar4 + -1) * 0x20);
      bVar5 = iVar11 != -1;
      iVar11 = iVar11 + 1;
    } while (bVar5);
  }
  return;
}

