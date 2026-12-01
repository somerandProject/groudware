// rea decompile_all
// name: FUN_00d1c058
// address: 0xd1c058
// body: available
// range: 0xd1c058-0xd1c56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d1c058(long param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  long *plVar5;
  size_t sVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  long *local_238;
  int local_230;
  long *local_228;
  int local_220;
  long *local_218;
  undefined8 local_210;
  undefined1 auStack_208 [248];
  long *local_110;
  int local_108;
  long *local_100;
  int local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  int local_e0 [2];
  long *local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long **local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  long *local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  long **local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long *local_70;
  int iStack_68;
  undefined4 uStack_64;
  
  uVar1 = *(uint *)(param_2 + 1);
  if ((int)uVar1 < 0x4c || (uVar1 & 3) != 0) {
    uVar8 = 0x10;
  }
  else {
    lVar11 = *param_2;
    local_f0 = *(undefined8 *)(param_1 + 0xab0);
    local_e0[0] = 0;
    local_e8 = *(undefined4 *)(param_1 + 0xaa8);
    local_d8 = (long *)0x0;
                    /* try { // try from 00d1c0b8 to 00d1c0c3 has its CatchHandler @ 00d1c584 */
    FUN_00d1c8fc(&local_70,*(undefined4 *)(param_1 + 0x324),&local_f0);
    plVar10 = local_70;
    local_210 = CONCAT44(local_210._4_4_,uVar1 - 0x24);
                    /* try { // try from 00d1c0e0 to 00d1c0ff has its CatchHandler @ 00d1c590 */
    local_218 = (long *)(lVar11 + 0x24);
    (**(code **)(*local_70 + 0x10))(local_70,&local_218);
    (**(code **)(*plVar10 + 0x18))(plVar10,local_e0);
    if (local_e0[0] < 8) {
      bVar4 = false;
    }
    else {
      bVar4 = *local_d8 == *(long *)(lVar11 + 0xc);
    }
    (**(code **)(*plVar10 + 8))(plVar10);
                    /* try { // try from 00d1c138 to 00d1c163 has its CatchHandler @ 00d1c588 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_218,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xc1b00000036,
                 param_1 + 8,0,uVar8);
    plVar10 = local_218;
    if (local_218 != (long *)0x0) {
      local_70 = (long *)0x0;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88._0_4_ = 3;
      uStack_88._4_4_ = uStack_c4;
      iStack_68 = 0;
      local_80 = (long **)0x0;
      uStack_78 = 0;
      local_90 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00d1c19c to 00d1c1ff has its CatchHandler @ 00d1c5a8 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,iStack_68);
      plVar10 = plVar10 + 8;
      local_a0 = local_70;
      FUN_0117db64(plVar10,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x36;
      local_b0 = "Rtp::Private::NetworkZrtp::parseIncomingConfirmMessage";
      local_c0 = local_80;
      FUN_0117d7a0(plVar10,&local_b0,&local_c0);
      FUN_0117dc58(plVar10,&local_d0);
      local_90 = (long *)0x28284e;
      if (!bVar4) {
        local_90 = (long *)0x2a012d;
      }
      local_80 = (long **)&DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_88._4_4_,6);
      iStack_68 = 0x18;
      local_70 = (long *)0x288ab8;
      uStack_78 = 3;
                    /* try { // try from 00d1c244 to 00d1c257 has its CatchHandler @ 00d1c580 */
      FUN_008e22fc(&local_218,&local_70,&local_80,&local_90);
    }
    FUN_0109275c(&local_218);
    if (bVar4) {
                    /* try { // try from 00d1c26c to 00d1c277 has its CatchHandler @ 00d1c56c */
      local_100 = (long *)(lVar11 + 0x24);
      local_f8 = uVar1 - 0x24;
      FUN_0091fc80(&local_90,&local_100);
      iVar3 = (int)uStack_88;
      uVar1 = (int)uStack_88 + 0xe;
      if (-1 < (int)((int)uStack_88 - 1U)) {
        uVar1 = (int)uStack_88 - 1U;
      }
      iVar12 = (uVar1 & 0xfffffff0) + 0x10;
      if (iVar12 < (int)uStack_88) {
        uStack_88 = CONCAT44(uStack_88._4_4_,iVar12);
        local_108 = iVar12;
      }
      else {
        local_108 = (int)uStack_88;
        if ((int)uStack_88 < iVar12) {
          if (uStack_88._4_4_ < iVar12) {
                    /* try { // try from 00d1c2cc to 00d1c2cf has its CatchHandler @ 00d1c570 */
            plVar5 = operator_new__((long)iVar12);
            iStack_68 = iVar3;
            local_218 = local_90;
            local_210 = CONCAT44(local_210._4_4_,iVar3);
            local_70 = plVar5;
            FUN_0070e430(&local_70,&local_218);
            plVar10 = local_90;
            sVar6 = (size_t)uStack_88._4_4_;
            bVar4 = uStack_88._4_4_ != 0;
            local_90 = plVar5;
            uStack_88 = CONCAT44(iVar12,iVar3);
            if (bVar4) {
              memset(plVar10,0,sVar6);
            }
            if (plVar10 != (long *)0x0) {
              operator_delete__(plVar10);
            }
          }
          lVar7 = (long)(int)uStack_88;
          uStack_88 = CONCAT44(uStack_88._4_4_,iVar12);
          sVar6 = iVar12 - lVar7;
          local_108 = iVar12;
          if ((int)sVar6 != 0) {
            memset((char *)((long)local_90 + lVar7),0,sVar6);
            local_108 = (int)uStack_88;
          }
        }
      }
      local_110 = local_90;
                    /* try { // try from 00d1c358 to 00d1c42f has its CatchHandler @ 00d1c570 */
      FUN_00b1a8e4(local_e0,&local_110);
      local_80 = &local_218;
      local_70 = (long *)(lVar11 + 0x14);
      plVar10 = *(long **)(param_1 + 0xac0);
      iVar12 = *(int *)(param_1 + 0xab8);
      local_218 = (long *)0x0;
      local_210 = 0;
      uStack_78 = 0x10;
      iStack_68 = 0x10;
      FUN_0070e68c(&local_80,&local_70);
      local_70 = plVar10;
      iStack_68 = iVar12;
      FUN_01049c18(auStack_208,&local_70);
      if (local_e0[0] != 0) {
        plVar5 = local_d8;
        plVar10 = local_90;
        iVar9 = local_e0[0];
        iVar12 = (int)uStack_88;
        do {
          local_238 = plVar5;
          local_230 = iVar9;
          local_228 = plVar10;
          local_220 = iVar12;
          FUN_00d1ca7c(&local_218,&local_228,&local_238);
          iVar12 = iVar12 + -0x10;
          plVar10 = plVar10 + 2;
          iVar9 = iVar9 + -0x10;
          plVar5 = plVar5 + 2;
        } while (iVar9 != 0);
      }
      FUN_01049bec(auStack_208);
      iVar12 = (int)uStack_88;
      if (iVar3 < (int)uStack_88) {
        uStack_88 = CONCAT44(uStack_88._4_4_,iVar3);
      }
      else if ((int)uStack_88 < iVar3) {
        if (uStack_88._4_4_ < iVar3) {
          plVar5 = operator_new__((long)iVar3);
          iStack_68 = iVar12;
          local_218 = local_90;
          local_210 = CONCAT44(local_210._4_4_,iVar12);
          local_70 = plVar5;
          FUN_0070e430(&local_70,&local_218);
          plVar10 = local_90;
          sVar6 = (size_t)uStack_88._4_4_;
          bVar4 = uStack_88._4_4_ != 0;
          local_90 = plVar5;
          uStack_88 = CONCAT44(iVar3,iVar12);
          if (bVar4) {
            memset(plVar10,0,sVar6);
          }
          if (plVar10 != (long *)0x0) {
            operator_delete__(plVar10);
          }
        }
        lVar11 = (long)(int)uStack_88;
        uStack_88 = CONCAT44(uStack_88._4_4_,iVar3);
        sVar6 = iVar3 - lVar11;
        if ((int)sVar6 != 0) {
          memset((char *)((long)local_90 + lVar11),0,sVar6);
        }
      }
      plVar10 = local_90;
      local_70 = (long *)(param_1 + 0x730);
      iStack_68 = 0x20;
      local_218 = local_90;
      local_210 = CONCAT44(local_210._4_4_,0x20);
      FUN_0070e68c(&local_70,&local_218);
      bVar2 = *(byte *)((long)plVar10 + 0x23);
      iVar3 = (int)(uStack_88 >> 0x20);
      uStack_88 = uStack_88 & 0xffffffff00000000;
      *(byte *)(param_1 + 0x7bf) = bVar2 >> 3 & 1;
      *(byte *)(param_1 + 0x7c0) = bVar2 >> 2 & 1;
      *(byte *)(param_1 + 0x7c1) = bVar2 >> 1 & 1;
      *(byte *)(param_1 + 0x7c2) = bVar2 & 1;
      uVar1 = *(uint *)((long)plVar10 + 0x24);
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0x7c4) = uVar1 >> 0x10 | uVar1 << 0x10;
      if (iVar3 != 0) {
        memset(local_90,0,(long)iVar3);
      }
      if (local_90 != (long *)0x0) {
        operator_delete__(local_90);
      }
      uVar8 = 0;
    }
    else {
      uVar8 = 0x70;
    }
    if (local_e0[0] != 0) {
      memset(local_d8,0,(long)local_e0[0]);
    }
    local_e0[0] = 0x7fffffff;
    if (local_d8 != (long *)0x0) {
      operator_delete__(local_d8);
    }
  }
  return uVar8;
}

