// rea decompile_all
// name: Softphone::IPC::Manager::onIPCMessage
// address: 0x8b3cc4
// body: available
// range: 0x8b3cc4-0x8b4713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8b46e8 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8b46fc to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8b4710 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onIPCMessage(ali::json::object const&) */

void __thiscall Softphone::IPC::Manager::onIPCMessage(Manager *this,object *param_1)

{
  dict *pdVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  Manager *this_00;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  char local_f1;
  char *local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  byte *local_d0;
  uint local_c8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x4480) + 0x18))
            (&local_d0,*(long *)(DAT_014693a0 + 0x130) + 0x4480);
  uVar8 = local_c8;
  if (1 < (int)local_c8) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_008b3d9c:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)local_c8) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (local_c8 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_008b3db0;
LAB_008b3dc4:
    local_f0 = (char *)((long)&uStack_e8 + 4);
    uStack_e8 = 0;
                    /* try { // try from 008b3dd0 to 008b3dfb has its CatchHandler @ 008b47d4 */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_d0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x320000004f,&local_f0,0,uVar6);
    FUN_0121c4d4(&local_f0);
    pbVar10 = local_d0;
    if (local_d0 != (byte *)0x0) {
      local_f0 = (char *)0x0;
      uStack_e8 = uStack_e8 & 0xffffffff00000000;
      uStack_88 = CONCAT44(uStack_88._4_4_,3);
      local_90 = "%{}";
      local_108 = (char *)0x0;
      uStack_100 = 0;
      uStack_48 = uStack_88;
      local_50 = "%{}";
                    /* try { // try from 008b3e38 to 008b3e9b has its CatchHandler @ 008b47ec */
      FUN_0117da1c(&local_f0,&local_108,&local_90,&local_50);
      pbVar10 = pbVar10 + 0x40;
      uStack_58 = uStack_e8;
      local_60 = local_f0;
      FUN_0117db64(pbVar10,&local_60);
      uStack_78 = CONCAT44(uStack_fc,uStack_100);
      uStack_68 = CONCAT44(uStack_68._4_4_,0x26);
      local_70 = "Manager::onIPCMessage message recieved";
      local_80 = local_108;
      FUN_0117d7a0(pbVar10,&local_70,&local_80);
      FUN_0117dc58(pbVar10,&local_90);
      local_50 = (char *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 008b3ea8 to 008b3ee7 has its CatchHandler @ 008b4784 */
      puVar7 = (undefined8 *)FUN_0121d138(&local_50,0x20,3);
      local_108 = "";
      if ((char *)*puVar7 != (char *)0x0) {
        local_108 = (char *)*puVar7;
      }
      uStack_100 = *(undefined4 *)(puVar7 + 1);
      FUN_01098d30(&local_f0,param_1,&local_108);
      FUN_0121c4d4(&local_50);
      local_50 = "%{}";
      uStack_100 = 7;
      local_108 = "message";
      uStack_48 = CONCAT44(uStack_48._4_4_,3);
                    /* try { // try from 008b3f10 to 008b3f27 has its CatchHandler @ 008b4754 */
      FUN_008bcdd8(&local_d0,&local_108,&local_50,&local_f0);
      FUN_0121c4d4(auStack_e0);
      FUN_0121c4d4(&local_f0);
    }
    FUN_0109275c(&local_d0);
  }
  else {
    pbVar10 = local_d0;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar4 = *pbVar10;
      bVar5 = *pbVar11;
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      uVar12 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar12 = (uint)bVar5;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar8 != uVar12) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') && (pbVar10 = pbVar10 + 1, pbVar11 = pbVar11 + 1, uVar9 != 0));
    if (*pcVar3 == '\0') goto LAB_008b3d9c;
LAB_008b3db0:
    if ((local_c8 == 1) && (*local_d0 == 0x31)) goto LAB_008b3dc4;
  }
  if (*(int *)param_1 != 3) {
    local_f0 = (char *)((long)&uStack_e8 + 4);
    uStack_e8 = 0;
                    /* try { // try from 008b4108 to 008b4133 has its CatchHandler @ 008b47d8 */
    uVar6 = FUN_0108f990(0);
    FUN_01092c1c(&local_d0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x390000004f,&local_f0,0,uVar6);
    FUN_0121c4d4(&local_f0);
    if (local_d0 != (byte *)0x0) {
      local_f0 = (char *)0x0;
      uStack_e8 = uStack_e8 & 0xffffffff00000000;
      uStack_88 = CONCAT44(uStack_88._4_4_,3);
      local_90 = "%{}";
      local_108 = (char *)0x0;
      uStack_100 = 0;
      uStack_48 = uStack_88;
      local_50 = "%{}";
                    /* try { // try from 008b4170 to 008b41d3 has its CatchHandler @ 008b47f0 */
      FUN_0117da1c(&local_f0,&local_108,&local_90,&local_50);
      pbVar10 = local_d0 + 0x40;
      uStack_58 = uStack_e8;
      local_60 = local_f0;
      FUN_0117db64(pbVar10,&local_60);
      uStack_78 = CONCAT44(uStack_fc,uStack_100);
      uStack_68 = CONCAT44(uStack_68._4_4_,0x31);
      local_70 = "Manager::onIPCMessage message could not be parsed";
      local_80 = local_108;
      FUN_0117d7a0(pbVar10,&local_70,&local_80);
      FUN_0117dc58(pbVar10,&local_90);
      local_50 = (char *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 008b41e0 to 008b421f has its CatchHandler @ 008b4788 */
      puVar7 = (undefined8 *)FUN_0121d138(&local_50,0x20,3);
      local_108 = "";
      if ((char *)*puVar7 != (char *)0x0) {
        local_108 = (char *)*puVar7;
      }
      uStack_100 = *(undefined4 *)(puVar7 + 1);
      FUN_01098d30(&local_f0,param_1,&local_108);
      FUN_0121c4d4(&local_50);
      local_50 = "%{}";
      uStack_100 = 7;
      local_108 = "message";
      uStack_48 = CONCAT44(uStack_48._4_4_,3);
                    /* try { // try from 008b4248 to 008b425f has its CatchHandler @ 008b4760 */
      FUN_008bcdd8(&local_d0,&local_108,&local_50,&local_f0);
      FUN_0121c4d4(auStack_e0);
      FUN_0121c4d4(&local_f0);
    }
    FUN_0109275c(&local_d0);
    return;
  }
  pdVar1 = (dict *)(param_1 + 8);
  this_00 = (Manager *)FUN_008b493c(&local_108,pdVar1);
  if (local_f1 == '\0') {
    switch(uStack_100) {
    case 0:
                    /* try { // try from 008b4430 to 008b443b has its CatchHandler @ 008b472c */
      onHelloMessage(this,pdVar1);
      goto LAB_008b40e0;
    case 1:
    case 7:
    case 0xc:
      if (1 < *(int *)(this + 0x1b0) - 1U) {
        local_f0 = (char *)((long)&uStack_e8 + 4);
        uStack_e8 = 0;
                    /* try { // try from 008b4310 to 008b433b has its CatchHandler @ 008b4738 */
        uVar6 = FUN_0108f990(0);
        FUN_01092c1c(&local_d0,
                     "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                     ,0x500000004f,&local_f0,0,uVar6);
        FUN_0121c4d4(&local_f0);
        if (local_d0 != (byte *)0x0) {
          local_f0 = (char *)0x0;
          uStack_e8 = uStack_e8 & 0xffffffff00000000;
          uStack_98 = 3;
          local_a0 = &DAT_0029b1fb;
          uStack_58 = CONCAT44(uStack_94,3);
          local_50 = (char *)0x0;
          uStack_48 = uStack_48 & 0xffffffff00000000;
          local_60 = "%{}";
                    /* try { // try from 008b4378 to 008b43db has its CatchHandler @ 008b473c */
          FUN_0117da1c(&local_f0,&local_50,&local_a0,&local_60);
          pbVar10 = local_d0 + 0x40;
          uStack_68 = uStack_e8;
          local_70 = local_f0;
          FUN_0117db64(pbVar10,&local_70);
          uStack_78 = CONCAT44(uStack_78._4_4_,0x40);
          local_80 = "Manager::onIPCMessage message not intended for third party apps!";
          uStack_88 = uStack_48;
          local_90 = local_50;
          FUN_0117d7a0(pbVar10,&local_80,&local_90);
          FUN_0117dc58(pbVar10,&local_a0);
          if (local_f1 != '\0') {
                    /* try { // try from 008b46d8 to 008b46eb has its CatchHandler @ 008b4734 */
                    /* WARNING: Subroutine does not return */
            FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
          }
                    /* try { // try from 008b43ec to 008b442b has its CatchHandler @ 008b4734 */
          (**(code **)(local_108 + 0x10))(&local_60,&local_108);
          local_50 = "%{}";
          uStack_e8 = CONCAT44(uStack_e8._4_4_,7);
          local_f0 = "message";
          uStack_48 = CONCAT44(uStack_48._4_4_,3);
          FUN_008bcf9c(&local_d0,&local_f0,&local_50,&local_60);
        }
        goto LAB_008b40d8;
      }
    }
    if (*(long *)(this + 0x1c8) != 0) {
      switch(uStack_100) {
      case 1:
                    /* try { // try from 008b42f4 to 008b42ff has its CatchHandler @ 008b472c */
        onTokenMessage(this,pdVar1);
        break;
      default:
                    /* try { // try from 008b45c8 to 008b45df has its CatchHandler @ 008b4718 */
        FUN_008b48bc(&local_d0,
                     "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                     ,0x8c0000004f);
        if (local_d0 != (byte *)0x0) {
          local_110 = 0x2c;
          local_118 = "Manager::onIPCMessage unhandled message type";
                    /* try { // try from 008b45fc to 008b4607 has its CatchHandler @ 008b4714 */
          uVar6 = FUN_008b4804(&local_d0,&local_118);
          if (local_f1 != '\0') {
                    /* try { // try from 008b4700 to 008b4713 has its CatchHandler @ 008b471c */
                    /* WARNING: Subroutine does not return */
            FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
          }
                    /* try { // try from 008b461c to 008b4663 has its CatchHandler @ 008b471c */
          (**(code **)(local_108 + 0x10))(&local_60,&local_108);
          local_f0 = "message type";
          uStack_e8 = CONCAT44(uStack_e8._4_4_,0xc);
          local_50 = "%{}";
          uStack_48 = CONCAT44(uStack_48._4_4_,3);
          FUN_008bcf9c(uVar6,&local_f0,&local_50,&local_60);
        }
        goto LAB_008b40d8;
      case 3:
        if (*(undefined8 **)(this + 0xb8) != (undefined8 *)0x0) {
          (**(code **)**(undefined8 **)(this + 0xb8))();
        }
        break;
      case 4:
        if (*(undefined8 **)(this + 0xe8) != (undefined8 *)0x0) {
                    /* try { // try from 008b4678 to 008b46d3 has its CatchHandler @ 008b472c */
          (**(code **)**(undefined8 **)(this + 0xe8))();
        }
        break;
      case 6:
        onScreenshareSource((dict *)this);
        break;
      case 7:
        onOAuthToken((dict *)this);
        break;
      case 8:
        onOpenURL(this,pdVar1);
        break;
      case 9:
        onSelectContacts(this,pdVar1);
        break;
      case 10:
        onMatchContacts(this,pdVar1);
        break;
      case 0xc:
        onPushTokenMessage(this,pdVar1);
        break;
      case 0xe:
        onBadgeUpdate(this,pdVar1);
        break;
      case 0x10:
                    /* try { // try from 008b456c to 008b45c3 has its CatchHandler @ 008b472c */
        onRequestContact(this,pdVar1);
        break;
      case 0x11:
        onLog(this_00,pdVar1);
        break;
      case 0x12:
        onFileSelection(this,pdVar1);
      }
      goto LAB_008b40e0;
    }
    local_f0 = (char *)((long)&uStack_e8 + 4);
    uStack_e8 = 0;
                    /* try { // try from 008b444c to 008b4477 has its CatchHandler @ 008b4724 */
    uVar6 = FUN_0108f990(0);
    FUN_01092c1c(&local_d0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x590000004f,&local_f0,0,uVar6);
    FUN_0121c4d4(&local_f0);
    if (local_d0 != (byte *)0x0) {
      local_f0 = (char *)0x0;
      uStack_e8 = uStack_e8 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = "%{}";
                    /* try { // try from 008b44b4 to 008b4517 has its CatchHandler @ 008b4728 */
      FUN_0117da1c(&local_f0,&local_50,&local_a0,&local_60);
      pbVar10 = local_d0 + 0x40;
      uStack_68 = uStack_e8;
      local_70 = local_f0;
      FUN_0117db64(pbVar10,&local_70);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x5b);
      local_80 = 
      "Manager::onIPCMessage message builder not set. Probably haven\'t received Hello message yet."
      ;
      uStack_88 = uStack_48;
      local_90 = local_50;
      FUN_0117d7a0(pbVar10,&local_80,&local_90);
      FUN_0117dc58(pbVar10,&local_a0);
      if (local_f1 != '\0') {
                    /* try { // try from 008b46ec to 008b46ff has its CatchHandler @ 008b4720 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
      }
                    /* try { // try from 008b4528 to 008b4567 has its CatchHandler @ 008b4720 */
      (**(code **)(local_108 + 0x10))(&local_60,&local_108);
      local_50 = "%{}";
      uStack_e8 = CONCAT44(uStack_e8._4_4_,7);
      local_f0 = "message";
      uStack_48 = CONCAT44(uStack_48._4_4_,3);
      FUN_008bcf9c(&local_d0,&local_f0,&local_50,&local_60);
    }
  }
  else {
    local_f0 = (char *)((long)&uStack_e8 + 4);
    uStack_e8 = 0;
                    /* try { // try from 008b3f70 to 008b3f9b has its CatchHandler @ 008b4798 */
    uVar6 = FUN_0108f990(0);
    FUN_01092c1c(&local_d0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x450000004f,&local_f0,0,uVar6);
    FUN_0121c4d4(&local_f0);
    if (local_d0 != (byte *)0x0) {
      local_f0 = (char *)0x0;
      uStack_e8 = uStack_e8 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = "%{}";
                    /* try { // try from 008b3fd8 to 008b403b has its CatchHandler @ 008b47a8 */
      FUN_0117da1c(&local_f0,&local_50,&local_a0,&local_60);
      pbVar10 = local_d0 + 0x40;
      uStack_68 = uStack_e8;
      local_70 = local_f0;
      FUN_0117db64(pbVar10,&local_70);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x2a);
      local_80 = "Manager::onIPCMessage unknown message type";
      uStack_88 = uStack_48;
      local_90 = local_50;
      FUN_0117d7a0(pbVar10,&local_80,&local_90);
      FUN_0117dc58(pbVar10,&local_a0);
      local_60 = (char *)((long)&uStack_58 + 4);
      uStack_58 = 0;
                    /* try { // try from 008b4048 to 008b4087 has its CatchHandler @ 008b4774 */
      puVar7 = (undefined8 *)FUN_0121d138(&local_60,0x20,3);
      local_50 = "";
      if ((char *)*puVar7 != (char *)0x0) {
        local_50 = (char *)*puVar7;
      }
      uStack_48._0_4_ = *(undefined4 *)(puVar7 + 1);
      FUN_01098d30(&local_f0,param_1,&local_50);
      FUN_0121c4d4(&local_60);
      local_60 = "%{}";
      uStack_48 = CONCAT44(uStack_48._4_4_,7);
      local_50 = "message";
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 008b40b0 to 008b40c7 has its CatchHandler @ 008b4740 */
      FUN_008bcdd8(&local_d0,&local_50,&local_60,&local_f0);
      FUN_0121c4d4(auStack_e0);
      FUN_0121c4d4(&local_f0);
    }
  }
LAB_008b40d8:
  FUN_0109275c(&local_d0);
LAB_008b40e0:
  if (local_f1 == '\0') {
    (**(code **)local_108)(&local_108);
  }
  return;
}

