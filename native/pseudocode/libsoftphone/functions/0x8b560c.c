// rea decompile_all
// name: Softphone::IPC::Manager::onSelectContacts
// address: 0x8b560c
// body: available
// range: 0x8b560c-0x8b609f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8b6058 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8b609c to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onSelectContacts(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onSelectContacts(Manager *this,dict *param_1)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined8 uVar7;
  dict *extraout_x1;
  dict *extraout_x1_00;
  dict *pdVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  void *pvVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined **local_290;
  Manager *pMStack_288;
  code *local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  undefined3 uStack_26c;
  long *local_268;
  undefined **local_260;
  undefined4 local_258;
  undefined **local_250;
  Manager *local_248;
  undefined **local_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined3 uStack_22c;
  undefined ***local_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined **local_190;
  undefined1 auStack_188 [8];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined **local_140;
  ulong uStack_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 local_120;
  void *local_118;
  undefined8 local_110;
  char *local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  char local_f1;
  void *local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined **local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined **local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  ulong uStack_88;
  undefined **local_80;
  undefined1 auStack_78 [24];
  
  if (*(long *)(this + 0x148) == 0) {
    return;
  }
  uVar4 = *(uint *)(this + 0x1d8);
  uVar15 = (ulong)uVar4;
  puVar14 = *(undefined8 **)(this + 0x1d0);
  local_f0 = (void *)0x0;
  local_e8 = 0;
  uVar12 = uVar4;
  if ((int)uVar4 < 0) {
    uVar12 = uVar4 + 1;
  }
  if ((int)uVar4 < 2) {
    if (uVar4 != 0) goto LAB_008b56bc;
  }
  else {
    if (uVar4 >> 0x1b != 0) {
      local_248 = (Manager *)CONCAT44(local_248._4_4_,0x1c);
      local_250 = (undefined **)0x2acbf7;
                    /* try { // try from 008b6044 to 008b605b has its CatchHandler @ 008b6170 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_250,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
    }
                    /* try { // try from 008b5664 to 008b566b has its CatchHandler @ 008b6170 */
    FUN_008bdf24(&local_f0,(int)uVar12 >> 1);
LAB_008b56bc:
    do {
      if (((MessageType::SelectContacts()::val & 1) == 0) &&
         (iVar11 = __cxa_guard_acquire(&MessageType::SelectContacts()::val), iVar11 != 0)) {
        MessageType::SelectContacts()::val = &PTR_LAB_013c94f0;
        DAT_014593b8 = 9;
        __cxa_guard_release(&MessageType::SelectContacts()::val);
      }
      cVar6 = FUN_00682260(puVar14 + 2,&MessageType::SelectContacts()::val);
      if (cVar6 == '\0') {
        if ((int)local_e8 == local_e8._4_4_) {
                    /* try { // try from 008b5698 to 008b56cf has its CatchHandler @ 008b6270 */
          FUN_008be04c(&local_f0,local_e8 & 0xffffffff,0,puVar14,1);
        }
        else {
          local_250 = (undefined **)*puVar14;
          uVar5 = *(undefined4 *)(puVar14 + 1);
          puVar2 = (undefined8 *)((long)local_f0 + (long)(int)local_e8 * 0x20);
          *puVar2 = 0;
          puVar2[1] = 0;
          local_248 = (Manager *)CONCAT44(local_248._4_4_,uVar5);
                    /* try { // try from 008b5704 to 008b570f has its CatchHandler @ 008b6224 */
          FUN_0076ca50(puVar2,&local_250);
          puVar2[2] = &PTR_LAB_013c94f0;
          *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(puVar14 + 3);
          local_e8 = CONCAT44(local_e8._4_4_,(int)local_e8 + 1);
        }
      }
      puVar14 = puVar14 + 4;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
    if (0 < (int)local_e8) {
      local_190 = (undefined **)(auStack_188 + 4);
      auStack_188 = (undefined1  [8])0x0;
                    /* try { // try from 008b5770 to 008b579b has its CatchHandler @ 008b6174 */
      uVar7 = FUN_0108f990(0);
      FUN_01092c1c(&local_250,
                   "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                   ,0x1560000004f,&local_190,0,uVar7);
      FUN_0121c4d4(&local_190);
      ppuVar1 = local_250;
      if (local_250 != (undefined **)0x0) {
        local_190 = (undefined **)0x0;
        auStack_188 = (undefined1  [8])((ulong)auStack_188 & 0xffffffff00000000);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,3);
        local_b0 = (undefined **)&DAT_0029b1fb;
        local_108 = (char *)0x0;
        uStack_100 = 0;
        uStack_138 = uStack_a8;
        local_140 = (undefined **)&DAT_0029b1fb;
                    /* try { // try from 008b57d8 to 008b583b has its CatchHandler @ 008b6184 */
        FUN_0117da1c(&local_190,&local_108,&local_b0,&local_140);
        ppuVar1 = ppuVar1 + 8;
        auStack_78._0_8_ = auStack_188;
        local_80 = local_190;
        FUN_0117db64(ppuVar1,&local_80);
        uStack_98 = CONCAT44(uStack_fc,uStack_100);
        uStack_88 = CONCAT44(uStack_88._4_4_,0x50);
        local_90 = (undefined **)0x28a75f;
        local_a0 = local_108;
        FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
        FUN_0117dc58(ppuVar1,&local_b0);
      }
      FUN_0109275c(&local_250);
      goto LAB_008b5fac;
    }
  }
  local_248 = (Manager *)CONCAT44(local_248._4_4_,10);
                    /* try { // try from 008b5860 to 008b586b has its CatchHandler @ 008b614c */
  local_250 = (undefined **)"streamType";
  FUN_0121c414(&local_190,&local_250);
                    /* try { // try from 008b586c to 008b587b has its CatchHandler @ 008b6148 */
  FUN_008b913c(&local_108,param_1,&local_190);
  FUN_0121c4d4(&local_190);
  if (local_f1 == '\0') {
    local_118 = (void *)0x0;
    local_110 = 0;
    auStack_188 = (undefined1  [8])((ulong)(uint)auStack_188._4_4_ << 0x20);
    local_190 = &PTR_LAB_013c6d30;
                    /* try { // try from 008b5988 to 008b5993 has its CatchHandler @ 008b6140 */
    cVar6 = FUN_00682260(&local_108,&local_190);
    if (cVar6 == '\0') {
      local_248 = (Manager *)CONCAT44(local_248._4_4_,0xf);
                    /* try { // try from 008b59b4 to 008b59bf has its CatchHandler @ 008b60c0 */
      local_250 = (undefined **)"currentContacts";
      FUN_0121c414(&local_140,&local_250);
                    /* try { // try from 008b59c0 to 008b59cf has its CatchHandler @ 008b60b0 */
      uVar15 = MessageBuilderBase::getArrayFromMessage
                         (param_1,(string *)&local_140,(array *)&local_118);
      FUN_0121c4d4(&local_140);
      if ((uVar15 & 1) != 0) goto LAB_008b59e0;
      local_190 = (undefined **)(auStack_188 + 4);
      auStack_188 = (undefined1  [8])0x0;
                    /* try { // try from 008b5e90 to 008b5ebb has its CatchHandler @ 008b60a0 */
      uVar7 = FUN_0108f990(0);
      FUN_01092c1c(&local_250,
                   "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                   ,0x1680000004f,&local_190,0,uVar7);
      FUN_0121c4d4(&local_190);
      ppuVar1 = local_250;
      if (local_250 != (undefined **)0x0) {
        local_190 = (undefined **)0x0;
        auStack_188 = (undefined1  [8])((ulong)auStack_188 & 0xffffffff00000000);
        uStack_b8 = 3;
        local_c0 = "%{}";
        auStack_78._0_8_ = CONCAT44(uStack_b4,3);
        local_140 = (undefined **)0x0;
        uStack_138 = uStack_138 & 0xffffffff00000000;
        local_80 = (undefined **)&DAT_0029b1fb;
                    /* try { // try from 008b5ef8 to 008b5f5b has its CatchHandler @ 008b60d8 */
        FUN_0117da1c(&local_190,&local_140,&local_c0,&local_80);
        ppuVar1 = ppuVar1 + 8;
        uStack_88 = (ulong)auStack_188;
        local_90 = local_190;
        FUN_0117db64(ppuVar1,&local_90);
        uStack_98 = CONCAT44(uStack_98._4_4_,0x3c);
        local_a0 = "Manager::onSelectContacts unable to extract current contacts";
        uStack_a8 = uStack_138;
        local_b0 = local_140;
        FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
        FUN_0117dc58(ppuVar1,&local_c0);
      }
      FUN_0109275c(&local_250);
      iVar11 = (int)local_110;
    }
    else {
LAB_008b59e0:
      local_190 = *(undefined ***)param_1;
      local_250 = (undefined **)0x0;
      local_248 = (Manager *)0x0;
      auStack_188._0_4_ = *(undefined4 *)(param_1 + 8);
                    /* try { // try from 008b59f4 to 008b59ff has its CatchHandler @ 008b6110 */
      FUN_0076ca50(&local_250,&local_190);
      if (((MessageType::SelectContacts()::val & 1) == 0) &&
         (iVar11 = __cxa_guard_acquire(&MessageType::SelectContacts()::val), iVar11 != 0)) {
        MessageType::SelectContacts()::val = &PTR_LAB_013c94f0;
        DAT_014593b8 = 9;
        __cxa_guard_release(&MessageType::SelectContacts()::val);
      }
      uVar5 = DAT_014593b8;
      iVar11 = *(int *)(this + 0x1d8);
      local_240 = &PTR_LAB_013c94f0;
      local_238 = CONCAT44(local_238._4_4_,DAT_014593b8);
      if (iVar11 == *(int *)(this + 0x1dc)) {
                    /* try { // try from 008b5a44 to 008b5a4f has its CatchHandler @ 008b60c8 */
        FUN_008bd490(this + 0x1d0,(long)iVar11,0,&local_250);
      }
      else {
        plVar3 = (long *)(*(long *)(this + 0x1d0) + (long)iVar11 * 0x20);
        *plVar3 = 0;
        plVar3[1] = 0;
        *plVar3 = (long)local_250;
        local_250 = (undefined **)0x0;
        *(undefined4 *)(plVar3 + 1) = local_248._0_4_;
        uVar12 = *(uint *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = (int)((ulong)local_248 >> 0x20);
        local_248 = (Manager *)((ulong)uVar12 << 0x20);
        plVar3[2] = (long)&PTR_LAB_013c94f0;
        *(undefined4 *)(plVar3 + 3) = uVar5;
        *(int *)(this + 0x1d8) = *(int *)(this + 0x1d8) + 1;
      }
      FUN_006772d4(&local_250);
      local_128 = (void *)0x0;
      local_120 = 0;
      if ((int)local_110 != 0) {
        lVar10 = (long)(int)local_110 * 0x18;
        pvVar13 = local_118;
        do {
                    /* try { // try from 008b5b2c to 008b5b37 has its CatchHandler @ 008b61ac */
          FUN_010969ec(&local_140,pvVar13);
          pdVar8 = extraout_x1;
          if ((int)local_140 != 3) {
            if ((int)local_140 - 1U < 3) {
                    /* try { // try from 008b5b50 to 008b5b6f has its CatchHandler @ 008b61ec */
              FUN_01096c14(&local_140);
              pdVar8 = extraout_x1_00;
            }
            uStack_138 = 0;
            uStack_130 = 0;
            local_140 = (undefined **)CONCAT44(local_140._4_4_,3);
          }
          ContactItem::fromJson((ContactItem *)&uStack_138,pdVar8);
                    /* try { // try from 008b5b70 to 008b5b77 has its CatchHandler @ 008b61b8 */
          uVar15 = FUN_008b9230(&local_190);
          if ((uVar15 & 1) == 0) {
            auStack_78._0_8_ = 0;
            local_80 = (undefined **)(auStack_78 + 4);
                    /* try { // try from 008b5bb4 to 008b5bdf has its CatchHandler @ 008b61c0 */
            uVar7 = FUN_0108f990(0);
            FUN_01092c1c(&local_250,
                         "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                         ,0x1760000004f,&local_80,0,uVar7);
            FUN_0121c4d4(&local_80);
            ppuVar1 = local_250;
            if (local_250 != (undefined **)0x0) {
              local_80 = (undefined **)0x0;
              auStack_78._0_8_ = auStack_78._0_8_ & 0xffffffff00000000;
              local_90 = (undefined **)0x0;
              uStack_88 = uStack_88 & 0xffffffff00000000;
              local_e0 = &DAT_0029b1fb;
              uStack_d8 = 3;
              uStack_98 = CONCAT44(uStack_d4,3);
              local_a0 = "%{}";
                    /* try { // try from 008b5c1c to 008b5c7f has its CatchHandler @ 008b61d4 */
              FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
              ppuVar1 = ppuVar1 + 8;
              uStack_a8 = auStack_78._0_8_;
              local_b0 = local_80;
              FUN_0117db64(ppuVar1,&local_b0);
              uStack_c8 = uStack_88;
              local_d0 = local_90;
              local_c0 = "ContactItem missing critical properties.";
              uStack_b8 = 0x28;
              FUN_0117d7a0(ppuVar1,&local_c0,&local_d0);
              FUN_0117dc58(ppuVar1,&local_e0);
            }
            FUN_0109275c(&local_250);
          }
          else {
                    /* try { // try from 008b5b7c to 008b5b87 has its CatchHandler @ 008b6194 */
            ContactItem::toStreamParty();
            if ((int)local_120 == local_120._4_4_) {
                    /* try { // try from 008b5b98 to 008b5ba7 has its CatchHandler @ 008b619c */
              FUN_007309b0(&local_128,(long)(int)local_120,0,&local_250);
            }
            else {
                    /* try { // try from 008b5c98 to 008b5c9f has its CatchHandler @ 008b619c */
              FUN_00730838((void *)((long)local_128 + (long)(int)local_120 * 0xc0),&local_250);
              local_120 = CONCAT44(local_120._4_4_,(int)local_120 + 1);
            }
            FUN_006b7208(auStack_1a0);
            FUN_0121c4d4(auStack_1b0);
            FUN_0121c4d4(auStack_1c0);
            FUN_0121c4d4(auStack_1d0);
            FUN_0121c4d4(auStack_1e0);
            FUN_0121c4d4(auStack_1f0);
            FUN_0121c4d4(auStack_200);
            FUN_0121c4d4(auStack_210);
            FUN_0121c4d4(auStack_220);
            FUN_0121c4d4(&local_230);
            FUN_0121c4d4(&local_240);
            FUN_0121c4d4(&local_250);
          }
          FUN_0121c4d4(auStack_150);
          FUN_0121c4d4(auStack_160);
          FUN_0121c4d4(auStack_170);
          FUN_0121c4d4(auStack_180);
                    /* try { // try from 008b5d2c to 008b5d33 has its CatchHandler @ 008b61b4 */
          FUN_01096c14(&local_140);
          pvVar13 = (void *)((long)pvVar13 + 0x18);
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
      }
      if (local_f1 != '\0') {
                    /* try { // try from 008b608c to 008b609f has its CatchHandler @ 008b610c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
      }
      local_258 = uStack_100;
      local_260 = &PTR_LAB_013c6d30;
                    /* try { // try from 008b5d64 to 008b5d73 has its CatchHandler @ 008b6108 */
      getContactPickerUsecase(&local_140,this,&local_260);
      local_270 = 0;
      uStack_26c = 0;
      local_290 = &PTR_LAB_013c9600;
      local_250 = &PTR_LAB_013c9600;
      local_228 = &local_250;
      local_280 = onContactSelected;
      uStack_278 = 0;
      local_190 = &PTR_LAB_013c71d8;
      auStack_188._0_4_ = (undefined4)uStack_138;
      local_230 = 0;
      uStack_22c = 0;
      local_240 = (undefined **)onContactSelected;
      local_238 = 0;
      local_268 = (long *)0x0;
                    /* try { // try from 008b5dd8 to 008b5de7 has its CatchHandler @ 008b60f0 */
      pMStack_288 = this;
      local_248 = this;
      (**(code **)**(undefined8 **)(this + 0x148))
                (*(undefined8 **)(this + 0x148),&local_128,&local_190,&local_250);
      if (local_228 != (undefined ***)0x0) {
                    /* try { // try from 008b5df8 to 008b5dff has its CatchHandler @ 008b60ec */
        (*(code *)(*local_228)[3])(local_228,&local_250);
      }
      if (local_268 != (long *)0x0) {
                    /* try { // try from 008b5e10 to 008b5e17 has its CatchHandler @ 008b60e8 */
        (**(code **)(*local_268 + 0x18))(local_268,&local_290);
        local_268 = (long *)0x0;
      }
      FUN_006d0078(&local_128,local_120 & 0xffffffff);
      if (local_120._4_4_ != 0) {
        memset(local_128,0,(long)local_120._4_4_ * 0xc0);
      }
      if (local_128 != (void *)0x0) {
        operator_delete__(local_128);
      }
      iVar11 = (int)local_110;
    }
    if (iVar11 != 0) {
      iVar9 = iVar11;
      while( true ) {
        iVar11 = iVar11 + -1;
        local_110 = CONCAT44(local_110._4_4_,iVar9 + -1);
                    /* try { // try from 008b5e70 to 008b5e73 has its CatchHandler @ 008b61d0 */
        FUN_01096c14((void *)((long)local_118 + (long)(iVar9 + -1) * 0x18));
        if (iVar11 == 0) break;
        iVar9 = (int)local_110;
      }
    }
    if (local_110._4_4_ != 0) {
      memset(local_118,0,(long)local_110._4_4_ * 0x18);
    }
    if (local_118 != (void *)0x0) {
      operator_delete__(local_118);
    }
  }
  else {
    local_190 = (undefined **)(auStack_188 + 4);
    auStack_188 = (undefined1  [8])0x0;
                    /* try { // try from 008b5898 to 008b58c3 has its CatchHandler @ 008b6150 */
    uVar7 = FUN_0108f990(0);
    FUN_01092c1c(&local_250,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x15f0000004f,&local_190,0,uVar7);
    FUN_0121c4d4(&local_190);
    ppuVar1 = local_250;
    if (local_250 != (undefined **)0x0) {
      local_190 = (undefined **)0x0;
      auStack_188 = (undefined1  [8])((ulong)auStack_188 & 0xffffffff00000000);
      uStack_b8 = 3;
      local_c0 = "%{}";
      auStack_78._0_8_ = CONCAT44(uStack_b4,3);
      local_140 = (undefined **)0x0;
      uStack_138 = uStack_138 & 0xffffffff00000000;
      local_80 = (undefined **)&DAT_0029b1fb;
                    /* try { // try from 008b5900 to 008b5963 has its CatchHandler @ 008b6160 */
      FUN_0117da1c(&local_190,&local_140,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = (ulong)auStack_188;
      local_90 = local_190;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x37);
      local_a0 = "Manager::onSelectContacts unable to extract stream type";
      uStack_a8 = uStack_138;
      local_b0 = local_140;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
    }
    FUN_0109275c(&local_250);
  }
  if (local_f1 == '\0') {
    (**(code **)local_108)(&local_108);
  }
LAB_008b5fac:
  if ((int)local_e8 != 0) {
    uVar15 = (long)(int)local_e8 - 1;
    uVar12 = (uint)uVar15;
    local_e8 = CONCAT44(local_e8._4_4_,uVar12);
    FUN_006772d4((void *)((long)local_f0 + uVar15 * 0x20));
    while (uVar12 != 0) {
      lVar10 = (long)(int)local_e8;
      local_e8._4_4_ = (int)(local_e8 >> 0x20);
      local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar10 + -1));
      FUN_006772d4((void *)((long)local_f0 + (lVar10 + -1) * 0x20));
      uVar12 = (int)uVar15 - 1;
      uVar15 = (ulong)uVar12;
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ << 5);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  return;
}

