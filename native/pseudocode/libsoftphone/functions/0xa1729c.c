// rea decompile_all
// name: FUN_00a1729c
// address: 0xa1729c
// body: available
// range: 0xa1729c-0xa181db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1729c(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_120;
  undefined1 local_11f;
  undefined1 local_11e;
  undefined1 local_11d;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  undefined1 local_119;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined4 local_108;
  undefined1 auStack_100 [16];
  undefined1 local_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 local_c8;
  undefined1 auStack_c0 [16];
  undefined1 local_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  char *local_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  char *local_50;
  undefined8 uStack_48;
  
  if ((*(long *)(param_1 + 0xaf0) != 0) &&
     ((*(uint *)(*(long *)(param_1 + 0xaf0) + 0x1fc) & 0xfffffffe) == 2)) {
    FUN_00cb38ec(&local_120);
    plVar1 = (long *)(param_2 + 0x10);
    uStack_48 = 0x20;
    local_50 = "broadsoft.anonymousCallRejection";
                    /* try { // try from 00a172f0 to 00a17313 has its CatchHandler @ 00a18230 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_120 = 2;
      }
      else {
        local_120 = 4;
        if (cVar2 == '1') {
          local_120 = 1;
        }
      }
    }
    else {
      local_120 = 4;
    }
    uStack_48 = 0x1b;
    local_50 = "broadsoft.automaticCallback";
                    /* try { // try from 00a17360 to 00a17383 has its CatchHandler @ 00a1822c */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_11f = 2;
      }
      else {
        local_11f = 4;
        if (cVar2 == '1') {
          local_11f = 1;
        }
      }
    }
    else {
      local_11f = 4;
    }
    uStack_48 = 0x1f;
    local_50 = "broadsoft.automaticHoldRetrieve";
                    /* try { // try from 00a173d0 to 00a173f3 has its CatchHandler @ 00a18228 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_11e = 2;
      }
      else {
        local_11e = 4;
        if (cVar2 == '1') {
          local_11e = 1;
        }
      }
    }
    else {
      local_11e = 4;
    }
    uStack_48 = 0x2b;
    local_50 = "broadsoft.automaticHoldRetrieveTimerSeconds";
                    /* try { // try from 00a17440 to 00a174ab has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_68 = "";
    if (pcVar7 != (char *)0x0) {
      local_68 = pcVar7;
    }
    iStack_60 = *(int *)(pcVar7 + -4);
    local_58 = 0;
    uStack_48 = CONCAT44(uStack_5c,iStack_60);
    local_50 = local_68;
    uVar5 = FUN_01051e1c(&local_58,0xffffffff80000000,0x7fffffff,&local_50,&local_68);
    if (((uVar5 & 1) == 0) || (iStack_60 != 0)) {
      local_108 = 0;
    }
    else {
      local_108 = (undefined4)local_58;
    }
    uStack_48 = 0x17;
    local_50 = "broadsoft.bargeInExempt";
                    /* try { // try from 00a174d0 to 00a174f3 has its CatchHandler @ 00a18224 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_11d = 2;
      }
      else {
        local_11d = 4;
        if (cVar2 == '1') {
          local_11d = 1;
        }
      }
    }
    else {
      local_11d = 4;
    }
    uStack_48 = 0x1e;
    local_50 = "broadsoft.callForwardingAlways";
                    /* try { // try from 00a17540 to 00a17563 has its CatchHandler @ 00a18220 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_11c = 2;
      }
      else {
        local_11c = 4;
        if (cVar2 == '1') {
          local_11c = 1;
        }
      }
    }
    else {
      local_11c = 4;
    }
    uStack_48 = 0x28;
    local_50 = "broadsoft.callForwardingAlwaysRingSplash";
                    /* try { // try from 00a175b0 to 00a17687 has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_68 = "";
    if (pcVar7 != (char *)0x0) {
      local_68 = pcVar7;
    }
    iStack_60 = *(int *)(pcVar7 + -4);
    local_58 = 0;
    uStack_48 = CONCAT44(uStack_5c,iStack_60);
    local_50 = local_68;
    uVar5 = FUN_01051e1c(&local_58,0xffffffff80000000,0x7fffffff,&local_50,&local_68);
    if (((uVar5 & 1) == 0) || (iStack_60 != 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int)local_58;
    }
    local_f0 = iVar6 != 0;
    uStack_48 = 0x24;
    local_50 = "broadsoft.callForwardingAlwaysNumber";
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
    FUN_0121cc9c(auStack_100,&local_50);
    uStack_48 = 0x1c;
    local_50 = "broadsoft.callForwardingBusy";
                    /* try { // try from 00a17698 to 00a176bb has its CatchHandler @ 00a1821c */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_11b = 2;
      }
      else {
        local_11b = 4;
        if (cVar2 == '1') {
          local_11b = 1;
        }
      }
    }
    else {
      local_11b = 4;
    }
    uStack_48 = 0x22;
    local_50 = "broadsoft.callForwardingBusyNumber";
                    /* try { // try from 00a17708 to 00a17753 has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
    FUN_0121cc9c(auStack_e8,&local_50);
    uStack_48 = 0x20;
    local_50 = "broadsoft.callForwardingNoAnswer";
                    /* try { // try from 00a17764 to 00a17787 has its CatchHandler @ 00a18218 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_11a = 2;
      }
      else {
        local_11a = 4;
        if (cVar2 == '1') {
          local_11a = 1;
        }
      }
    }
    else {
      local_11a = 4;
    }
    uStack_48 = 0x26;
    local_50 = "broadsoft.callForwardingNoAnswerNumber";
                    /* try { // try from 00a177d4 to 00a1788f has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
    FUN_0121cc9c(auStack_d8,&local_50);
    uStack_48 = 0x2d;
    local_50 = "broadsoft.callForwardingNoAnswerNumberOfRings";
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_68 = "";
    if (pcVar7 != (char *)0x0) {
      local_68 = pcVar7;
    }
    iStack_60 = *(int *)(pcVar7 + -4);
    local_58 = 0;
    uStack_48 = CONCAT44(uStack_5c,iStack_60);
    local_50 = local_68;
    uVar5 = FUN_01051e1c(&local_58,0xffffffff80000000,0x7fffffff,&local_50,&local_68);
    if (((uVar5 & 1) == 0) || (iStack_60 != 0)) {
      local_c8 = 0;
    }
    else {
      local_c8 = (undefined4)local_58;
    }
    uStack_48 = 0x24;
    local_50 = "broadsoft.callForwardingNotReachable";
                    /* try { // try from 00a178b4 to 00a178d7 has its CatchHandler @ 00a18214 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_119 = 2;
      }
      else {
        local_119 = 4;
        if (cVar2 == '1') {
          local_119 = 1;
        }
      }
    }
    else {
      local_119 = 4;
    }
    uStack_48 = 0x2a;
    local_50 = "broadsoft.callForwardingNotReachableNumber";
                    /* try { // try from 00a17924 to 00a1796f has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
    FUN_0121cc9c(auStack_c0,&local_50);
    uStack_48 = 0x27;
    local_50 = "broadsoft.callingLineIdBlockingOverride";
                    /* try { // try from 00a17980 to 00a179a3 has its CatchHandler @ 00a18210 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_118 = 2;
      }
      else {
        local_118 = 4;
        if (cVar2 == '1') {
          local_118 = 1;
        }
      }
    }
    else {
      local_118 = 4;
    }
    uStack_48 = 0x27;
    local_50 = "broadsoft.callingLineIdDeliveryBlocking";
                    /* try { // try from 00a179f0 to 00a17a13 has its CatchHandler @ 00a1820c */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_117 = 2;
      }
      else {
        local_117 = 4;
        if (cVar2 == '1') {
          local_117 = 1;
        }
      }
    }
    else {
      local_117 = 4;
    }
    uStack_48 = 0x1e;
    local_50 = "broadsoft.callingNameRetrieval";
                    /* try { // try from 00a17a60 to 00a17a83 has its CatchHandler @ 00a18208 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_116 = 2;
      }
      else {
        local_116 = 4;
        if (cVar2 == '1') {
          local_116 = 1;
        }
      }
    }
    else {
      local_116 = 4;
    }
    uStack_48 = 0x15;
    local_50 = "broadsoft.callWaiting";
                    /* try { // try from 00a17ad0 to 00a17af3 has its CatchHandler @ 00a18204 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_115 = 2;
      }
      else {
        local_115 = 4;
        if (cVar2 == '1') {
          local_115 = 1;
        }
      }
    }
    else {
      local_115 = 4;
    }
    uStack_48 = 0x30;
    local_50 = "broadsoft.connectedLineIdentificationRestriction";
                    /* try { // try from 00a17b40 to 00a17b63 has its CatchHandler @ 00a18200 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_114 = 2;
      }
      else {
        local_114 = 4;
        if (cVar2 == '1') {
          local_114 = 1;
        }
      }
    }
    else {
      local_114 = 4;
    }
    uStack_48 = 0x16;
    local_50 = "broadsoft.doNotDisturb";
                    /* try { // try from 00a17bb0 to 00a17bd3 has its CatchHandler @ 00a181fc */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_113 = 2;
      }
      else {
        local_113 = 4;
        if (cVar2 == '1') {
          local_113 = 1;
        }
      }
    }
    else {
      local_113 = 4;
    }
    uStack_48 = 0x20;
    local_50 = "broadsoft.doNotDisturbRingSplash";
                    /* try { // try from 00a17c20 to 00a17c7f has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_68 = "";
    if (pcVar7 != (char *)0x0) {
      local_68 = pcVar7;
    }
    iStack_60 = *(int *)(pcVar7 + -4);
    local_58 = 0;
    uStack_48 = CONCAT44(uStack_5c,iStack_60);
    local_50 = local_68;
    uVar5 = FUN_01051e1c(&local_58,0xffffffff80000000,0x7fffffff,&local_50,&local_68);
    if (((uVar5 & 1) == 0) || (iStack_60 != 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int)local_58;
    }
    local_b0 = iVar6 != 0;
    uStack_48 = 0x27;
    local_50 = "broadsoft.externalCallingLineIdDelivery";
                    /* try { // try from 00a17cac to 00a17ccf has its CatchHandler @ 00a181f8 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_112 = 2;
      }
      else {
        local_112 = 4;
        if (cVar2 == '1') {
          local_112 = 1;
        }
      }
    }
    else {
      local_112 = 4;
    }
    uStack_48 = 0x16;
    local_50 = "broadsoft.faxMessaging";
                    /* try { // try from 00a17d1c to 00a17d3f has its CatchHandler @ 00a181f4 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_111 = 2;
      }
      else {
        local_111 = 4;
        if (cVar2 == '1') {
          local_111 = 1;
        }
      }
    }
    else {
      local_111 = 4;
    }
    uStack_48 = 0x1c;
    local_50 = "broadsoft.faxMessagingNumber";
                    /* try { // try from 00a17d8c to 00a17e33 has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
    FUN_0121cc9c(auStack_a8,&local_50);
    uStack_48 = 0x1f;
    local_50 = "broadsoft.faxMessagingExtension";
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
    FUN_0121cc9c(auStack_98,&local_50);
    uStack_48 = 0x17;
    local_50 = "broadsoft.integratedImp";
                    /* try { // try from 00a17e44 to 00a17e67 has its CatchHandler @ 00a181f0 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_110 = 2;
      }
      else {
        local_110 = 4;
        if (cVar2 == '1') {
          local_110 = 1;
        }
      }
    }
    else {
      local_110 = 4;
    }
    uStack_48 = 0x27;
    local_50 = "broadsoft.internalCallingLineIdDelivery";
                    /* try { // try from 00a17eb4 to 00a17ed7 has its CatchHandler @ 00a181ec */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_10f = 2;
      }
      else {
        local_10f = 4;
        if (cVar2 == '1') {
          local_10f = 1;
        }
      }
    }
    else {
      local_10f = 4;
    }
    uStack_48 = 0x21;
    local_50 = "broadsoft.legacyAutomaticCallback";
                    /* try { // try from 00a17f24 to 00a17f47 has its CatchHandler @ 00a181e8 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_10e = 2;
      }
      else {
        local_10e = 4;
        if (cVar2 == '1') {
          local_10e = 1;
        }
      }
    }
    else {
      local_10e = 4;
    }
    uStack_48 = 0x15;
    local_50 = "broadsoft.musicOnHold";
                    /* try { // try from 00a17f94 to 00a17fb7 has its CatchHandler @ 00a181e4 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_10d = 2;
      }
      else {
        local_10d = 4;
        if (cVar2 == '1') {
          local_10d = 1;
        }
      }
    }
    else {
      local_10d = 4;
    }
    uStack_48 = 0x25;
    local_50 = "broadsoft.mwiDeliveryToMobileEndpoint";
                    /* try { // try from 00a18004 to 00a18027 has its CatchHandler @ 00a181e0 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_10c = 2;
      }
      else {
        local_10c = 4;
        if (cVar2 == '1') {
          local_10c = 1;
        }
      }
    }
    else {
      local_10c = 4;
    }
    uStack_48 = 0x2b;
    local_50 = "broadsoft.mwiDeliveryToMobileEndpointNumber";
                    /* try { // try from 00a18074 to 00a180bf has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
    FUN_0121cc9c(auStack_88,&local_50);
    uStack_48 = 0x16;
    local_50 = "broadsoft.remoteOffice";
                    /* try { // try from 00a180d0 to 00a180f3 has its CatchHandler @ 00a181dc */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar4 + 8) + -4) == 1) {
      cVar2 = **(char **)(lVar4 + 8);
      if (cVar2 == '0') {
        local_10b = 2;
      }
      else {
        local_10b = 4;
        if (cVar2 == '1') {
          local_10b = 1;
        }
      }
    }
    else {
      local_10b = 4;
    }
    uStack_48 = 0x1c;
    local_50 = "broadsoft.remoteOfficeNumber";
                    /* try { // try from 00a18140 to 00a1819b has its CatchHandler @ 00a18234 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar4 + 8);
    local_50 = "";
    if (pcVar7 != (char *)0x0) {
      local_50 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
    FUN_0121cc9c(auStack_78,&local_50);
    FUN_00cb4914(*(long *)(param_1 + 0xaf0) + 0x1f0,&local_120);
    FUN_00cb3b14(&local_120);
  }
  return;
}

