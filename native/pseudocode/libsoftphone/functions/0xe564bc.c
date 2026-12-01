// rea decompile_all
// name: FUN_00e564bc
// address: 0xe564bc
// body: available
// range: 0xe564bc-0xe570db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e564bc(long param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  size_t __n;
  undefined8 *puVar8;
  void *pvVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  char *local_140;
  undefined8 uStack_138;
  char *local_128;
  undefined4 local_120;
  long local_118 [3];
  undefined4 local_100;
  undefined2 local_fc;
  void *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  puVar8 = &local_190;
  pvVar9 = (void *)*param_2;
  *param_2 = 0;
  pvVar13 = *(void **)(param_1 + 0x68);
  *(void **)(param_1 + 0x68) = pvVar9;
  if ((pvVar13 != pvVar9) && (pvVar13 != (void *)0x0)) {
    FUN_0122c6f4(pvVar13);
    operator_delete(pvVar13);
  }
  plVar6 = (long *)(param_1 + 0x70);
  local_e8 = *param_3;
  local_e0 = *(undefined4 *)(param_3 + 1);
  local_d8 = (char *)0x0;
  uStack_d0 = 0;
  uVar4 = FUN_011ce190(plVar6,&local_e8,0,&local_d8);
  if ((uVar4 & 1) == 0) {
    lVar10 = *(long *)(param_1 + 8);
    uVar3 = *(uint *)(lVar10 + 0x914);
    iVar1 = (*(int *)(lVar10 + 0x910) - uVar3) + 0x80;
    iVar12 = (int)uVar3 % 0x80;
    iVar2 = 0x80 - iVar12;
    if (iVar1 <= 0x80 - iVar12) {
      iVar2 = iVar1;
    }
    uVar11 = uVar3;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)) {
      uVar11 = uVar3 - 0x80;
      *(undefined4 *)(lVar10 + 0x910) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar11) {
        uVar3 = uVar11;
      }
      iVar12 = uVar11 - (uVar3 & 0xffffff80);
    }
    *(char **)(lVar10 + (long)iVar12 * 8 + 0x918) = "correlationId";
    *(uint *)(lVar10 + 0x914) = uVar11 + 1;
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(local_118,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
                 0x15200000045,lVar10 + 0x10,0,uVar5);
    lVar10 = local_118[0];
    if (local_118[0] != 0) {
      local_c8 = (char *)0x0;
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = "%{}";
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
                    /* try { // try from 00e568f4 to 00e569e3 has its CatchHandler @ 00e57100 */
      FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
      lVar10 = lVar10 + 0x40;
      uStack_78 = uStack_c0;
      local_80 = local_c8;
      FUN_0117db64(lVar10,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88._0_4_ = 0x32;
      local_90 = "Sip::TextMessageManager::UmtsSms::incomingRpMtData";
      local_a0 = local_60;
      FUN_0117d7a0(lVar10,&local_90,&local_a0);
      FUN_0117dc58(lVar10,&local_b0);
      local_b0 = "%{}";
      local_c8 = (char *)0x0;
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
      lVar10 = local_118[0] + 0x40;
      uStack_78 = uStack_c0;
      local_80 = local_c8;
      FUN_0117db64(lVar10,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = CONCAT44(local_88._4_4_,0x23);
      local_90 = "\nFailed to parse RP-MT-DATA packet.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar10,&local_90,&local_a0);
      FUN_0117dc58(lVar10,&local_b0);
      uStack_138 = CONCAT44(uStack_cc,uStack_d0);
      local_120 = 7;
      local_128 = "Reason:";
      local_140 = local_d8;
                    /* try { // try from 00e56a00 to 00e56a0f has its CatchHandler @ 00e570ec */
      plVar7 = (long *)FUN_009bfeac(local_118,&local_128,&local_140);
      lVar10 = *plVar7;
      local_c8 = (char *)0x0;
      uStack_a8 = 0xd;
      local_b0 = "%{encode:HEX}";
      uStack_68 = CONCAT44(uStack_a4,0xd);
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{encode:HEX}";
                    /* try { // try from 00e56a40 to 00e56a93 has its CatchHandler @ 00e570f8 */
      FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
      lVar10 = lVar10 + 0x60;
      uStack_78 = uStack_c0;
      local_80 = local_c8;
      FUN_0117db64(lVar10,&local_80);
      local_88 = param_3[1];
      local_90 = (char *)*param_3;
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_a0 = local_60;
      FUN_0117d568(lVar10,&local_90,&local_a0);
      FUN_0117dc58(lVar10,&local_b0);
    }
    FUN_0109275c(local_118);
    local_118[0] = 0;
    local_118[1] = 0;
    local_100 = 0;
    local_118[2] = 0;
    local_fc = 0xffff;
    local_f8 = (void *)0x0;
    local_f0 = 0;
    *(undefined4 *)plVar6 = 0;
    if (plVar6 == local_118) {
      *(undefined2 *)(param_1 + 0x8c) = 0xffff;
    }
    else {
      uVar4 = (ulong)local_118 | 4;
      FUN_00e5e290(param_1 + 0x74,uVar4);
      local_c8 = (char *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      FUN_00e5e290(&local_c8,uVar4);
      uVar5 = local_f0;
      pvVar9 = local_f8;
      local_f8 = (void *)0x0;
      local_f0 = 0;
      pvVar13 = *(void **)(param_1 + 0x90);
      *(undefined2 *)(param_1 + 0x8c) = local_fc;
      *(void **)(param_1 + 0x90) = pvVar9;
      *(undefined8 *)(param_1 + 0x98) = uVar5;
      if (*(int *)(param_1 + 0x9c) != 0) {
        memset(pvVar13,0,(long)*(int *)(param_1 + 0x9c));
      }
      if (pvVar13 != (void *)0x0) {
        operator_delete__(pvVar13);
      }
    }
    uVar3 = local_f0._4_4_;
    __n = (size_t)(int)local_f0._4_4_;
    local_f0 = (ulong)local_f0._4_4_ << 0x20;
    if (uVar3 != 0) {
      memset(local_f8,0,__n);
    }
    if (local_f8 != (void *)0x0) {
      operator_delete__(local_f8);
    }
    puVar8 = &local_150;
    uVar5 = 0x6f;
    local_150 = 0;
    uStack_148 = 0;
  }
  else if (*(int *)(param_1 + 0x60) == 0) {
    local_170 = *(undefined8 *)(param_1 + 0x90);
    local_168 = *(undefined4 *)(param_1 + 0x98);
    local_d8 = (char *)CONCAT71(local_d8._1_7_,0xff);
    uVar4 = FUN_011cea64(&local_d8,&local_170);
    if ((uVar4 & 1) == 0) {
      lVar10 = *(long *)(param_1 + 8);
      uVar3 = *(uint *)(lVar10 + 0x914);
      iVar1 = (*(int *)(lVar10 + 0x910) - uVar3) + 0x80;
      iVar12 = (int)uVar3 % 0x80;
      iVar2 = 0x80 - iVar12;
      if (iVar1 <= 0x80 - iVar12) {
        iVar2 = iVar1;
      }
      uVar11 = uVar3;
      if ((iVar2 == 0) &&
         (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)) {
        uVar11 = uVar3 - 0x80;
        *(undefined4 *)(lVar10 + 0x910) = 0;
        uVar3 = uVar3 - 1;
        if (-1 < (int)uVar11) {
          uVar3 = uVar11;
        }
        iVar12 = uVar11 - (uVar3 & 0xffffff80);
      }
      *(char **)(lVar10 + (long)iVar12 * 8 + 0x918) = "correlationId";
      *(uint *)(lVar10 + 0x914) = uVar11 + 1;
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(local_118,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp"
                   ,0x18200000045,lVar10 + 0x10,0,uVar5);
      lVar10 = local_118[0];
      if (local_118[0] != 0) {
        local_c8 = (char *)0x0;
        uStack_c0 = uStack_c0 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = "%{}";
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{}";
                    /* try { // try from 00e56c9c to 00e56d8b has its CatchHandler @ 00e570f0 */
        FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
        lVar10 = lVar10 + 0x40;
        uStack_78 = uStack_c0;
        local_80 = local_c8;
        FUN_0117db64(lVar10,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88._0_4_ = 0x32;
        local_90 = "Sip::TextMessageManager::UmtsSms::incomingRpMtData";
        local_a0 = local_60;
        FUN_0117d7a0(lVar10,&local_90,&local_a0);
        FUN_0117dc58(lVar10,&local_b0);
        lVar10 = local_118[0];
        local_b0 = "%{}";
        local_c8 = (char *)0x0;
        uStack_c0 = uStack_c0 & 0xffffffff00000000;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{}";
        FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
        lVar10 = lVar10 + 0x40;
        uStack_78 = uStack_c0;
        local_80 = local_c8;
        FUN_0117db64(lVar10,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88._0_4_ = 0x20;
        local_90 = "\nIgnoring unknown incoming TPDU.";
        local_a0 = local_60;
        FUN_0117d7a0(lVar10,&local_90,&local_a0);
        FUN_0117dc58(lVar10,&local_b0);
        lVar10 = local_118[0];
        local_c8 = (char *)0x0;
        uStack_a8 = 0xd;
        local_b0 = "%{encode:HEX}";
        uStack_68 = CONCAT44(uStack_a4,0xd);
        uStack_c0 = uStack_c0 & 0xffffffff00000000;
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{encode:HEX}";
                    /* try { // try from 00e56dbc to 00e56e1b has its CatchHandler @ 00e570e8 */
        FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
        lVar10 = lVar10 + 0x60;
        uStack_78 = uStack_c0;
        local_80 = local_c8;
        FUN_0117db64(lVar10,&local_80);
        local_90 = *(char **)(param_1 + 0x90);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_1 + 0x98));
        local_a0 = local_60;
        FUN_0117d568(lVar10,&local_90,&local_a0);
        FUN_0117dc58(lVar10,&local_b0);
      }
      FUN_0109275c(local_118);
      puVar8 = &local_180;
      local_180 = 0;
      uStack_178 = 0;
    }
    else {
      if ((char)local_d8 == '\x02') {
        FUN_00e58b84(param_1);
        return;
      }
      if ((char)local_d8 == '\0') {
        FUN_00e57ef0(param_1);
        return;
      }
      lVar10 = *(long *)(param_1 + 8);
      uVar3 = *(uint *)(lVar10 + 0x914);
      iVar1 = (*(int *)(lVar10 + 0x910) - uVar3) + 0x80;
      iVar12 = (int)uVar3 % 0x80;
      iVar2 = 0x80 - iVar12;
      if (iVar1 <= 0x80 - iVar12) {
        iVar2 = iVar1;
      }
      uVar11 = uVar3;
      if ((iVar2 == 0) &&
         (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)) {
        uVar11 = uVar3 - 0x80;
        *(undefined4 *)(lVar10 + 0x910) = 0;
        uVar3 = uVar3 - 1;
        if (-1 < (int)uVar11) {
          uVar3 = uVar11;
        }
        iVar12 = uVar11 - (uVar3 & 0xffffff80);
      }
      *(char **)(lVar10 + (long)iVar12 * 8 + 0x918) = "correlationId";
      *(uint *)(lVar10 + 0x914) = uVar11 + 1;
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(local_118,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp"
                   ,0x1a700000045,lVar10 + 0x10,0,uVar5);
      lVar10 = local_118[0];
      if (local_118[0] != 0) {
        local_c8 = (char *)0x0;
        uStack_c0 = uStack_c0 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = "%{}";
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{}";
                    /* try { // try from 00e56f24 to 00e57013 has its CatchHandler @ 00e570e0 */
        FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
        lVar10 = lVar10 + 0x40;
        uStack_78 = uStack_c0;
        local_80 = local_c8;
        FUN_0117db64(lVar10,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88._0_4_ = 0x32;
        local_90 = "Sip::TextMessageManager::UmtsSms::incomingRpMtData";
        local_a0 = local_60;
        FUN_0117d7a0(lVar10,&local_90,&local_a0);
        FUN_0117dc58(lVar10,&local_b0);
        lVar10 = local_118[0];
        local_b0 = "%{}";
        local_c8 = (char *)0x0;
        uStack_c0 = uStack_c0 & 0xffffffff00000000;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{}";
        FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
        lVar10 = lVar10 + 0x40;
        uStack_78 = uStack_c0;
        local_80 = local_c8;
        FUN_0117db64(lVar10,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88._0_4_ = 0x23;
        local_90 = "\nIgnoring unexpected incoming TPDU.";
        local_a0 = local_60;
        FUN_0117d7a0(lVar10,&local_90,&local_a0);
        FUN_0117dc58(lVar10,&local_b0);
        lVar10 = local_118[0];
        local_c8 = (char *)0x0;
        uStack_a8 = 0xd;
        local_b0 = "%{encode:HEX}";
        uStack_68 = CONCAT44(uStack_a4,0xd);
        uStack_c0 = uStack_c0 & 0xffffffff00000000;
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{encode:HEX}";
                    /* try { // try from 00e57044 to 00e570a3 has its CatchHandler @ 00e570dc */
        FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
        lVar10 = lVar10 + 0x60;
        uStack_78 = uStack_c0;
        local_80 = local_c8;
        FUN_0117db64(lVar10,&local_80);
        local_90 = *(char **)(param_1 + 0x90);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_1 + 0x98));
        local_a0 = local_60;
        FUN_0117d568(lVar10,&local_90,&local_a0);
        FUN_0117dc58(lVar10,&local_b0);
      }
      FUN_0109275c(local_118);
      local_190 = 0;
      uStack_188 = 0;
    }
    uVar5 = 0x61;
  }
  else {
    lVar10 = *(long *)(param_1 + 8);
    uVar3 = *(uint *)(lVar10 + 0x914);
    iVar1 = (*(int *)(lVar10 + 0x910) - uVar3) + 0x80;
    iVar12 = (int)uVar3 % 0x80;
    iVar2 = 0x80 - iVar12;
    if (iVar1 <= 0x80 - iVar12) {
      iVar2 = iVar1;
    }
    uVar11 = uVar3;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)) {
      uVar11 = uVar3 - 0x80;
      *(undefined4 *)(lVar10 + 0x910) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar11) {
        uVar3 = uVar11;
      }
      iVar12 = uVar11 - (uVar3 & 0xffffff80);
    }
    *(char **)(lVar10 + (long)iVar12 * 8 + 0x918) = "correlationId";
    *(uint *)(lVar10 + 0x914) = uVar11 + 1;
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(local_118,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
                 0x16300000045,lVar10 + 0x10,0,uVar5);
    lVar10 = local_118[0];
    if (local_118[0] != 0) {
      local_c8 = (char *)0x0;
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = "%{}";
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
                    /* try { // try from 00e56634 to 00e56723 has its CatchHandler @ 00e570fc */
      FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
      lVar10 = lVar10 + 0x40;
      uStack_78 = uStack_c0;
      local_80 = local_c8;
      FUN_0117db64(lVar10,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88._0_4_ = 0x32;
      local_90 = "Sip::TextMessageManager::UmtsSms::incomingRpMtData";
      local_a0 = local_60;
      FUN_0117d7a0(lVar10,&local_90,&local_a0);
      FUN_0117dc58(lVar10,&local_b0);
      lVar10 = local_118[0];
      local_b0 = "%{}";
      local_c8 = (char *)0x0;
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
      lVar10 = lVar10 + 0x40;
      uStack_78 = uStack_c0;
      local_80 = local_c8;
      FUN_0117db64(lVar10,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = CONCAT44(local_88._4_4_,0x1d);
      local_90 = "\nRejecting RP-MT-DATA packet.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar10,&local_90,&local_a0);
      FUN_0117dc58(lVar10,&local_b0);
      local_60 = &DAT_0029b1fb;
      uStack_d0 = 0x1b;
      local_d8 = "Receiver state is not Idle.";
      local_c8 = "Reason:";
      uStack_58 = 3;
      uStack_c0._0_4_ = 7;
                    /* try { // try from 00e56758 to 00e5676b has its CatchHandler @ 00e570e4 */
      plVar6 = (long *)FUN_008e22fc(local_118,&local_c8,&local_60,&local_d8);
      lVar10 = *plVar6;
      local_c8 = (char *)0x0;
      uStack_a8 = 0xd;
      local_b0 = "%{encode:HEX}";
      uStack_68 = CONCAT44(uStack_a4,0xd);
      uStack_c0 = (ulong)uStack_c0._4_4_ << 0x20;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{encode:HEX}";
                    /* try { // try from 00e5679c to 00e567ef has its CatchHandler @ 00e570f4 */
      FUN_0117da1c(&local_c8,&local_60,&local_b0,&local_70);
      lVar10 = lVar10 + 0x60;
      uStack_78 = uStack_c0;
      local_80 = local_c8;
      FUN_0117db64(lVar10,&local_80);
      local_88 = param_3[1];
      local_90 = (char *)*param_3;
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_a0 = local_60;
      FUN_0117d568(lVar10,&local_90,&local_a0);
      FUN_0117dc58(lVar10,&local_b0);
    }
    FUN_0109275c(local_118);
    puVar8 = &local_160;
    uVar5 = 0x62;
    local_160 = 0;
    uStack_158 = 0;
  }
  FUN_00e57df4(param_1,uVar5,puVar8);
  return;
}

