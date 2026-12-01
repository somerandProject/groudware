// rea decompile_all
// name: FUN_00cea154
// address: 0xcea154
// body: available
// range: 0xcea154-0xceaf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cea154(long param_1,long param_2)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long *plVar7;
  void *local_118;
  char *local_110;
  undefined8 local_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  lVar6 = *(long *)(param_1 + 0x2a0);
  if (lVar6 == param_2) {
    return;
  }
  lVar1 = param_1 + 8;
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
               0x650000003c,lVar1,0,uVar3);
  if (local_110 != (char *)0x0) {
    local_80 = "Account Id";
    local_90 = &DAT_0029b1fb;
    uStack_78._0_4_ = 10;
    uStack_88 = 3;
                    /* try { // try from 00cea1f8 to 00cea313 has its CatchHandler @ 00ceafc0 */
    FUN_008ad3f0(&local_110,&local_80,&local_90,param_1 + 0x18);
    pcVar2 = local_110;
    local_e0 = &DAT_0029b1fb;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_80 = (char *)0x0;
    uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    pcVar2 = pcVar2 + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(pcVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_c0 = "ResourceLists::Storage::setPresence";
    local_b8 = 0x23;
    local_d0 = local_90;
    FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
    FUN_0117dc58(pcVar2,&local_e0);
    pcVar2 = local_110;
    local_e0 = &DAT_0029b1fb;
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    pcVar2 = pcVar2 + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(pcVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x1a;
    local_c0 = "\nPresence object changing.";
    local_d0 = local_90;
    FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
    FUN_0117dc58(pcVar2,&local_e0);
  }
  FUN_0109275c(&local_110);
  if (lVar6 != 0) {
    FUN_00cdedd8(param_1 + 0x90,0);
    local_100 = (undefined1 *)((long)&uStack_f8 + 4);
    local_110 = (char *)((long)&local_108 + 4);
    local_f0 = 0;
    uStack_e8 = 0;
    uStack_f8 = 0;
    local_108 = 0;
    uStack_78 = CONCAT44(uStack_78._4_4_,0x1e);
    local_80 = "application/resource-lists+xml";
                    /* try { // try from 00cea36c to 00cea37b has its CatchHandler @ 00ceaf88 */
    FUN_0109fa80(&local_110,&local_80);
    local_80 = (char *)((long)&uStack_78 + 4);
    uStack_78 = 0;
                    /* try { // try from 00cea38c to 00cea3a3 has its CatchHandler @ 00ceaf6c */
    FUN_00cd9ccc(lVar6,param_1 + 0x18,&local_110,&local_80);
    FUN_0121c4d4(&local_80);
    FUN_006a769c(&local_f0);
    FUN_0121c4d4(&local_100);
    FUN_0121c4d4(&local_110);
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x770000003c,lVar1,0,uVar3);
    if (local_110 != (char *)0x0) {
      local_80 = "Account Id";
      local_90 = &DAT_0029b1fb;
      uStack_78._0_4_ = 10;
      uStack_88 = 3;
                    /* try { // try from 00cea418 to 00cea537 has its CatchHandler @ 00ceafb8 */
      FUN_008ad3f0(&local_110,&local_80,&local_90,param_1 + 0x18);
      pcVar2 = local_110;
      local_e0 = &DAT_0029b1fb;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_80 = (char *)0x0;
      uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pcVar2 = pcVar2 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pcVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "ResourceLists::Storage::setPresence";
      local_b8 = 0x23;
      local_d0 = local_90;
      FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
      FUN_0117dc58(pcVar2,&local_e0);
      pcVar2 = local_110;
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pcVar2 = pcVar2 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pcVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x35;
      local_c0 = "\nResource lists removed from current presence object.";
      local_d0 = local_90;
      FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
      FUN_0117dc58(pcVar2,&local_e0);
    }
    FUN_0109275c(&local_110);
  }
  if (param_2 == 0) goto LAB_00cea90c;
  if (*(int *)(param_1 + 0x2e8) == 0) {
    iVar4 = *(int *)(param_1 + 0x338);
    cVar5 = *(char *)(param_1 + 0x344);
    if ((*(int *)(param_1 + 0x328) == 0 && iVar4 == 0) || (cVar5 != '\0')) goto LAB_00cea558;
    FUN_00ceafd4(param_1 + 800,param_1 + 0x2b8);
    if ((*(int *)(param_1 + 0x328) == 0 && *(int *)(param_1 + 0x338) == 0) ||
       (*(char *)(param_1 + 0x344) != '\0')) {
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                   0x9a0000003c,lVar1,0,uVar3);
      if (local_110 != (char *)0x0) {
        local_80 = "Account Id";
        local_90 = &DAT_0029b1fb;
        uStack_78._0_4_ = 10;
        uStack_88 = 3;
                    /* try { // try from 00cead90 to 00ceaeab has its CatchHandler @ 00ceaf38 */
        FUN_008ad3f0(&local_110,&local_80,&local_90,param_1 + 0x18);
        pcVar2 = local_110;
        local_e0 = &DAT_0029b1fb;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_80 = (char *)0x0;
        uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        pcVar2 = pcVar2 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(pcVar2,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_c0 = "ResourceLists::Storage::setPresence";
        local_b8 = 0x23;
        local_d0 = local_90;
        FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
        FUN_0117dc58(pcVar2,&local_e0);
        pcVar2 = local_110;
        local_e0 = &DAT_0029b1fb;
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        pcVar2 = pcVar2 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(pcVar2,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_b8 = 0x32;
        local_c0 = "\nFailed to load resource lists from local storage.";
        local_d0 = local_90;
        FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
        FUN_0117dc58(pcVar2,&local_e0);
        local_a0 = (undefined *)((long)&uStack_98 + 4);
        uStack_98 = 0;
                    /* try { // try from 00ceaec0 to 00ceaec7 has its CatchHandler @ 00ceaf0c */
        FUN_010816cc(param_1 + 0x30,&local_a0,*(undefined4 *)(param_1 + 0x48));
        local_90 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_78._4_4_,9);
        local_80 = "File Path";
        uStack_88 = 3;
                    /* try { // try from 00ceaee8 to 00ceaefb has its CatchHandler @ 00ceaf08 */
        FUN_008ad3f0(&local_110,&local_80,&local_90,&local_a0);
        FUN_0121c4d4(&local_a0);
      }
      goto LAB_00cea6d0;
    }
    plVar7 = *(long **)(param_1 + 0x88);
    local_110 = "resource-lists";
    local_108 = CONCAT44(local_108._4_4_,0xe);
    uVar3 = FUN_0081a9b4(param_1 + 0x2c8,&local_110);
    (**(code **)(*plVar7 + 0x10))(plVar7,uVar3);
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x8b0000003c,lVar1,0,uVar3);
    if (local_110 != (char *)0x0) {
      local_80 = "Account Id";
      local_90 = &DAT_0029b1fb;
      uStack_78._0_4_ = 10;
      uStack_88 = 3;
                    /* try { // try from 00ceab64 to 00ceac7f has its CatchHandler @ 00ceaf3c */
      FUN_008ad3f0(&local_110,&local_80,&local_90,param_1 + 0x18);
      pcVar2 = local_110;
      local_e0 = &DAT_0029b1fb;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_80 = (char *)0x0;
      uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pcVar2 = pcVar2 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pcVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "ResourceLists::Storage::setPresence";
      local_b8 = 0x23;
      local_d0 = local_90;
      FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
      FUN_0117dc58(pcVar2,&local_e0);
      pcVar2 = local_110;
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pcVar2 = pcVar2 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pcVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x2a;
      local_c0 = "\nResource lists loaded from local storage.";
      local_d0 = local_90;
      FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
      FUN_0117dc58(pcVar2,&local_e0);
      local_a0 = (undefined *)((long)&uStack_98 + 4);
      uStack_98 = 0;
                    /* try { // try from 00ceac94 to 00ceac9b has its CatchHandler @ 00ceaf28 */
      FUN_010816cc(param_1 + 0x30,&local_a0,*(undefined4 *)(param_1 + 0x48));
      local_90 = &DAT_0029b1fb;
      uStack_78._0_4_ = 9;
      local_80 = "File Path";
      uStack_88 = 3;
                    /* try { // try from 00ceacbc to 00ceaccf has its CatchHandler @ 00ceaf24 */
      uVar3 = FUN_008ad3f0(&local_110,&local_80,&local_90,&local_a0);
                    /* try { // try from 00ceacd4 to 00ceace7 has its CatchHandler @ 00ceaf20 */
      FUN_0122cb4c(&local_b0,param_1 + 0x2b8,2,0);
      local_90 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_78._4_4_,4);
      local_80 = "Data";
      uStack_88 = 3;
                    /* try { // try from 00cead08 to 00cead1b has its CatchHandler @ 00ceaf10 */
      FUN_00aa5c60(uVar3,&local_80,&local_90,&local_b0);
      FUN_0121c4d4(&local_b0);
      FUN_0121c4d4(&local_a0);
    }
    FUN_0109275c(&local_110);
    *(undefined8 *)(param_1 + 0x2e8) = 0x100000001;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x338);
    cVar5 = *(char *)(param_1 + 0x344);
LAB_00cea558:
    if ((*(int *)(param_1 + 0x328) == 0 && iVar4 == 0) || (cVar5 != '\0')) {
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                   0xa60000003c,lVar1,0,uVar3);
      if (local_110 != (char *)0x0) {
        local_80 = "Account Id";
        local_90 = &DAT_0029b1fb;
        uStack_78._0_4_ = 10;
        uStack_88 = 3;
                    /* try { // try from 00cea5b4 to 00cea6cf has its CatchHandler @ 00ceafb0 */
        FUN_008ad3f0(&local_110,&local_80,&local_90,param_1 + 0x18);
        pcVar2 = local_110;
        local_e0 = &DAT_0029b1fb;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_80 = (char *)0x0;
        uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        pcVar2 = pcVar2 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(pcVar2,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_c0 = "ResourceLists::Storage::setPresence";
        local_b8 = 0x23;
        local_d0 = local_90;
        FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
        FUN_0117dc58(pcVar2,&local_e0);
        pcVar2 = local_110;
        local_e0 = &DAT_0029b1fb;
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        pcVar2 = pcVar2 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(pcVar2,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_b8 = 0x20;
        local_c0 = "\nLocal storage is not available.";
        local_d0 = local_90;
        FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
        FUN_0117dc58(pcVar2,&local_e0);
      }
LAB_00cea6d0:
      FUN_0109275c(&local_110);
    }
  }
  local_f0 = 0;
  uStack_e8 = 0;
  local_100 = (undefined1 *)((long)&uStack_f8 + 4);
  local_110 = (char *)((long)&local_108 + 4);
  uStack_f8 = 0;
  local_108 = 0;
  uStack_78 = CONCAT44(uStack_78._4_4_,0x1e);
  local_80 = "application/resource-lists+xml";
                    /* try { // try from 00cea708 to 00cea713 has its CatchHandler @ 00ceaf58 */
  FUN_0109fa80(&local_110,&local_80);
                    /* try { // try from 00cea720 to 00cea727 has its CatchHandler @ 00ceaf50 */
  (**(code **)(**(long **)(param_1 + 0x88) + 0x18))(&local_118);
                    /* try { // try from 00cea72c to 00cea73f has its CatchHandler @ 00ceaf40 */
  FUN_00cda204(param_2,param_1 + 0x18,&local_110,&local_118);
  if (local_118 != (void *)0x0) {
    FUN_0122c6f4(local_118);
    operator_delete(local_118);
  }
  local_118 = (void *)0xffffffffffffffff;
  FUN_006a769c(&local_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  FUN_00cdedd8(param_1 + 0x90,param_2);
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
               0xb40000003c,lVar1,0,uVar3);
  if (local_110 != (char *)0x0) {
    local_80 = "Account Id";
    local_90 = &DAT_0029b1fb;
    uStack_78._0_4_ = 10;
    uStack_88 = 3;
                    /* try { // try from 00cea7d4 to 00cea8f3 has its CatchHandler @ 00ceafb4 */
    FUN_008ad3f0(&local_110,&local_80,&local_90,param_1 + 0x18);
    pcVar2 = local_110;
    local_e0 = &DAT_0029b1fb;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_80 = (char *)0x0;
    uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    pcVar2 = pcVar2 + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(pcVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_c0 = "ResourceLists::Storage::setPresence";
    local_b8 = 0x23;
    local_d0 = local_90;
    FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
    FUN_0117dc58(pcVar2,&local_e0);
    pcVar2 = local_110;
    local_e0 = &DAT_0029b1fb;
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    pcVar2 = pcVar2 + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(pcVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x31;
    local_c0 = "\nResource lists added to the new presence object.";
    local_d0 = local_90;
    FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
    FUN_0117dc58(pcVar2,&local_e0);
  }
  FUN_0109275c(&local_110);
  (**(code **)**(undefined8 **)(param_1 + 0xe8))();
LAB_00cea90c:
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
               0xc00000003c,lVar1,0,uVar3);
  if (local_110 != (char *)0x0) {
    local_80 = "Account Id";
    local_90 = &DAT_0029b1fb;
    uStack_78._0_4_ = 10;
    uStack_88 = 3;
                    /* try { // try from 00cea95c to 00ceaa77 has its CatchHandler @ 00ceafbc */
    FUN_008ad3f0(&local_110,&local_80,&local_90,param_1 + 0x18);
    pcVar2 = local_110;
    local_e0 = &DAT_0029b1fb;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_80 = (char *)0x0;
    uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    pcVar2 = pcVar2 + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(pcVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_c0 = "ResourceLists::Storage::setPresence";
    local_b8 = 0x23;
    local_d0 = local_90;
    FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
    FUN_0117dc58(pcVar2,&local_e0);
    pcVar2 = local_110;
    local_e0 = &DAT_0029b1fb;
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    pcVar2 = pcVar2 + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(pcVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x19;
    local_c0 = "\nPresence object changed.";
    local_d0 = local_90;
    FUN_0117d7a0(pcVar2,&local_c0,&local_d0);
    FUN_0117dc58(pcVar2,&local_e0);
  }
  FUN_0109275c(&local_110);
  return;
}

