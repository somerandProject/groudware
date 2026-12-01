// rea decompile_all
// name: FUN_00e480fc
// address: 0xe480fc
// body: available
// range: 0xe480fc-0xe48a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e480fc(long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  undefined4 *puVar10;
  void *pvVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  long *local_130;
  undefined1 local_128 [8];
  undefined4 *puStack_120;
  undefined4 local_118;
  char *local_110;
  int local_108;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  param_3 = param_3 + 0x20;
  local_108 = 5;
  local_110 = "realm";
  lVar5 = FUN_008f6710(param_3,&local_110);
  pcVar8 = *(char **)(lVar5 + 8);
  local_108 = *(int *)(pcVar8 + -4);
  local_110 = "";
  if (pcVar8 != (char *)0x0) {
    local_110 = pcVar8;
  }
  if (((1 < local_108) && (*local_110 == '\"')) && (local_110[local_108 - 1] == '\"')) {
    local_110 = local_110 + 1;
    local_108 = local_108 + -2;
  }
  lVar5 = FUN_0121b4a8(&local_110);
  plVar13 = param_1 + 3;
  lVar9 = *plVar13;
  *plVar13 = lVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar11 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar3 == 1) {
      operator_delete__(pvVar11);
    }
  }
  local_108 = 5;
  local_110 = "nonce";
  lVar5 = FUN_008f6710(param_3,&local_110);
  pcVar8 = *(char **)(lVar5 + 8);
  local_108 = *(int *)(pcVar8 + -4);
  local_110 = "";
  if (pcVar8 != (char *)0x0) {
    local_110 = pcVar8;
  }
  if (((1 < local_108) && (*local_110 == '\"')) && (local_110[local_108 - 1] == '\"')) {
    local_110 = local_110 + 1;
    local_108 = local_108 + -2;
  }
  FUN_0121cc9c(param_1 + 4,&local_110);
  local_108 = 9;
  local_110 = "algorithm";
  lVar5 = FUN_008f6710(param_3,&local_110);
  pcVar8 = *(char **)(lVar5 + 8);
  local_108 = *(int *)(pcVar8 + -4);
  local_110 = "";
  if (pcVar8 != (char *)0x0) {
    local_110 = pcVar8;
  }
  if (local_108 < 2) {
LAB_00e4829c:
    if (local_108 == 0) {
      local_108 = 3;
      local_110 = "MD5";
    }
  }
  else if ((*local_110 == '\"') && (local_110[local_108 - 1] == '\"')) {
    local_110 = local_110 + 1;
    local_108 = local_108 + -2;
    goto LAB_00e4829c;
  }
  lVar5 = FUN_0121b4a8(&local_110);
  plVar12 = param_1 + 6;
  lVar9 = *plVar12;
  *plVar12 = lVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar11 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar3 == 1) {
      operator_delete__(pvVar11);
    }
  }
  local_108 = 3;
  local_110 = "qop";
  lVar5 = FUN_008f6710(param_3,&local_110);
  pcVar8 = *(char **)(lVar5 + 8);
  local_108 = *(int *)(pcVar8 + -4);
  local_110 = "";
  if (pcVar8 != (char *)0x0) {
    local_110 = pcVar8;
  }
  if (((1 < local_108) && (*local_110 == '\"')) && (local_110[local_108 - 1] == '\"')) {
    local_110 = local_110 + 1;
    local_108 = local_108 + -2;
  }
  plVar1 = param_1 + 7;
  FUN_0121cc9c(plVar1,&local_110);
  local_108 = 6;
  local_110 = "opaque";
  lVar5 = FUN_008f6710(param_3,&local_110);
  pcVar8 = *(char **)(lVar5 + 8);
  local_108 = *(int *)(pcVar8 + -4);
  local_110 = "";
  if (pcVar8 != (char *)0x0) {
    local_110 = pcVar8;
  }
  if (((1 < local_108) && (*local_110 == '\"')) && (local_110[local_108 - 1] == '\"')) {
    local_110 = local_110 + 1;
    local_108 = local_108 + -2;
  }
  FUN_0121cc9c(param_1 + 9,&local_110);
  local_108 = 6;
  local_110 = "domain";
  lVar5 = FUN_008f6710(param_3,&local_110);
  pcVar8 = *(char **)(lVar5 + 8);
  local_108 = *(int *)(pcVar8 + -4);
  local_110 = "";
  if (pcVar8 != (char *)0x0) {
    local_110 = pcVar8;
  }
  if (((1 < local_108) && (*local_110 == '\"')) && (local_110[local_108 - 1] == '\"')) {
    local_110 = local_110 + 1;
    local_108 = local_108 + -2;
  }
  lVar5 = FUN_0121b4a8(&local_110);
  plVar14 = param_1 + 0xb;
  lVar9 = *plVar14;
  *plVar14 = lVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar11 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar3 == 1) {
      operator_delete__(pvVar11);
    }
  }
  lVar5 = *param_1;
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Sip_AuthenticationDigest.cpp",
               0x2f20000003f,lVar5 + 8,0,uVar6);
  pcVar8 = local_110;
  if (local_110 != (char *)0x0) {
    local_78 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_70 = 0;
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
                    /* try { // try from 00e484e4 to 00e48547 has its CatchHandler @ 00e48a6c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    pcVar8 = pcVar8 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(pcVar8,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x35;
    local_c0 = "Preparing for authentication using the Digest method.";
    local_d0 = local_88;
    FUN_0117d7a0(pcVar8,&local_c0,&local_d0);
    FUN_0117dc58(pcVar8,&local_e0);
    local_88 = &DAT_0029b1fb;
    uStack_70 = 5;
    local_78 = "Realm";
    uStack_80 = 3;
                    /* try { // try from 00e48568 to 00e4857b has its CatchHandler @ 00e48a64 */
    uVar6 = FUN_00a01164(&local_110,&local_78,&local_88,plVar13);
    uStack_70 = 5;
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_78 = "Nonce";
                    /* try { // try from 00e48594 to 00e485a3 has its CatchHandler @ 00e48a60 */
    uVar6 = FUN_008ad3f0(uVar6,&local_78,&local_88,param_1 + 4);
    local_88 = &DAT_0029b1fb;
    uStack_70 = 9;
    local_78 = "Algorithm";
    uStack_80 = 3;
                    /* try { // try from 00e485c4 to 00e485d3 has its CatchHandler @ 00e48a5c */
    uVar6 = FUN_00a01164(uVar6,&local_78,&local_88,plVar12);
    uStack_70 = 3;
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_78 = "QOP";
                    /* try { // try from 00e485ec to 00e485fb has its CatchHandler @ 00e48a58 */
    uVar6 = FUN_008ad3f0(uVar6,&local_78,&local_88,plVar1);
    local_88 = &DAT_0029b1fb;
    uStack_70 = 6;
    local_78 = "Opaque";
    uStack_80 = 3;
                    /* try { // try from 00e4861c to 00e4862b has its CatchHandler @ 00e48a54 */
    uVar6 = FUN_008ad3f0(uVar6,&local_78,&local_88,param_1 + 9);
    uStack_70 = 6;
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_78 = "Domain";
                    /* try { // try from 00e48644 to 00e48653 has its CatchHandler @ 00e48a50 */
    FUN_00a01164(uVar6,&local_78,&local_88,plVar14);
  }
  FUN_0109275c(&local_110);
  puVar10 = (undefined4 *)*plVar12;
  puStack_120 = &DAT_002bc31a;
  if (puVar10 != (undefined4 *)0x0) {
    puStack_120 = puVar10;
  }
  local_118 = puVar10[-1];
  uVar7 = FUN_00e47f4c(&local_130,&puStack_120);
  if ((uVar7 & 1) == 0) {
    lVar5 = *param_1;
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Sip_AuthenticationDigest.cpp",
                 0x3010000003f,lVar5 + 8,0,uVar6);
    pcVar8 = local_110;
    if (local_110 != (char *)0x0) {
      local_78 = (char *)0x0;
      uStack_70 = 0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98._0_4_ = 3;
      uStack_98._4_4_ = uStack_d4;
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
                    /* try { // try from 00e488f8 to 00e4895b has its CatchHandler @ 00e48a68 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      pcVar8 = pcVar8 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(pcVar8,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x2c;
      local_c0 = "Cannot authenticate using the Digest method.";
      local_d0 = local_88;
      FUN_0117d7a0(pcVar8,&local_c0,&local_d0);
      FUN_0117dc58(pcVar8,&local_e0);
      local_88 = &DAT_0029b1fb;
      local_a0 = "The requested algorithm is not supported.";
      uStack_98 = CONCAT44(uStack_98._4_4_,0x29);
      local_78 = "Reason";
      uStack_70 = 6;
      uStack_80 = 3;
                    /* try { // try from 00e48990 to 00e489a3 has its CatchHandler @ 00e48a38 */
      uVar6 = FUN_008e22fc(&local_110,&local_78,&local_88,&local_a0);
      local_88 = &DAT_0029b1fb;
      uStack_80 = 3;
      uStack_70 = 9;
      local_78 = "Algorithm";
                    /* try { // try from 00e489c0 to 00e489cf has its CatchHandler @ 00e48a34 */
      FUN_00a01164(uVar6,&local_78,&local_88,plVar12);
    }
    FUN_0109275c(&local_110);
LAB_00e489d8:
    uVar6 = 0;
  }
  else {
    if ((int)param_1[8] != 0) {
      iVar3 = 0;
      local_130 = (long *)(local_128 + 4);
      local_128 = (undefined1  [8])0x0;
      do {
        local_140 = &DAT_002b24a0;
        local_138 = 3;
        iVar4 = FUN_0121e0b8(plVar1,&local_140,iVar3);
        iVar2 = (int)param_1[8];
        if (iVar4 <= (int)param_1[8]) {
          iVar2 = iVar4;
        }
                    /* try { // try from 00e48724 to 00e48733 has its CatchHandler @ 00e48a80 */
        FUN_0121cbc8(&local_130,plVar1,iVar3,iVar2 - iVar3);
        plVar13 = (long *)&DAT_002bc31a;
        if (local_130 != (long *)0x0) {
          plVar13 = local_130;
        }
        if (local_128._0_4_ == 8) {
          if (*plVar13 == 0x746e692d68747561) break;
        }
        else if ((local_128._0_4_ == 4) && ((int)*plVar13 == 0x68747561)) break;
        local_150 = &DAT_002b24a0;
        local_148 = 3;
        iVar4 = FUN_0121e14c(plVar1,&local_150,iVar2);
        iVar2 = (int)param_1[8];
        iVar3 = iVar2;
        if (iVar4 <= iVar2) {
          iVar3 = iVar4;
        }
      } while (iVar4 < iVar2);
      if (iVar3 == (int)param_1[8]) {
        lVar5 = *param_1;
                    /* try { // try from 00e48770 to 00e4879b has its CatchHandler @ 00e48a3c */
        uVar6 = FUN_0108f990(0);
        FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Sip_AuthenticationDigest.cpp",
                     0x3290000003f,lVar5 + 8,0,uVar6);
        pcVar8 = local_110;
        if (local_110 != (char *)0x0) {
          local_78 = (char *)0x0;
          uStack_70 = 0;
          uStack_d8 = 3;
          local_e0 = &DAT_0029b1fb;
          uStack_98._0_4_ = 3;
          uStack_98._4_4_ = uStack_d4;
          local_88 = (undefined *)0x0;
          uStack_80 = 0;
          local_a0 = "%{}";
                    /* try { // try from 00e487d0 to 00e48833 has its CatchHandler @ 00e48a40 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,uStack_70);
          pcVar8 = pcVar8 + 0x40;
          local_b0 = local_78;
          FUN_0117db64(pcVar8,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_b8 = 0x2c;
          local_c0 = "Cannot authenticate using the Digest method.";
          local_d0 = local_88;
          FUN_0117d7a0(pcVar8,&local_c0,&local_d0);
          FUN_0117dc58(pcVar8,&local_e0);
          local_88 = &DAT_0029b1fb;
          uStack_98 = CONCAT44(uStack_98._4_4_,0x25);
          local_a0 = "None of the QOP options is supported.";
          local_78 = "Reason";
          uStack_80 = 3;
          uStack_70 = 6;
                    /* try { // try from 00e48868 to 00e4887b has its CatchHandler @ 00e48a2c */
          FUN_008e22fc(&local_110,&local_78,&local_88,&local_a0);
        }
        FUN_0109275c(&local_110);
        FUN_0121c4d4(&local_130);
        goto LAB_00e489d8;
      }
                    /* try { // try from 00e489e0 to 00e489f3 has its CatchHandler @ 00e48a30 */
      FUN_0121cbc8(plVar1,&local_130,0,0x7fffffff);
      FUN_0121c4d4(&local_130);
    }
    uVar6 = 1;
    param_1[1] = (long)&PTR_LAB_013e8838;
  }
  return uVar6;
}

