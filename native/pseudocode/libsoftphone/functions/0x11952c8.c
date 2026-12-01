// rea decompile_all
// name: FUN_011952c8
// address: 0x11952c8
// body: available
// range: 0x11952c8-0x11957c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011952c8(long param_1,long param_2,int *param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  size_t sVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  void *pvVar16;
  ulong uVar17;
  bool bVar18;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined8 local_1c8;
  int local_1c0;
  undefined1 auStack_168 [40];
  void *local_140;
  undefined8 uStack_138;
  void *local_130;
  undefined8 local_128;
  void *local_120;
  undefined8 uStack_118;
  void *local_110;
  undefined8 local_108;
  undefined8 local_100;
  void *pvStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  short local_a0 [4];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined2 local_78;
  undefined2 local_76;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined4 local_58;
  
  uVar10 = *(uint *)(param_1 + 0xe0);
  cVar6 = FUN_011a1cdc(param_2,*param_3);
  if (cVar6 == '\f') {
    if (uVar10 - 4 < 2) {
      if ((uVar10 & 0xfffffffe) != 4) goto LAB_01195558;
      uStack_138 = 0;
      local_130 = (void *)0x0;
      local_140 = (void *)CONCAT71(local_140._1_7_,0xff);
      uStack_118 = 0;
      local_120 = (void *)0x0;
      local_108 = 0;
      local_110 = (void *)0x0;
      pvStack_f8 = (void *)0x0;
      local_100 = 0;
      uStack_e8 = 0;
      local_f0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_90 = 0;
      local_98 = 0;
      uStack_80 = 0;
      local_88 = 0;
      local_128 = CONCAT53((int5)((ulong)local_128 >> 0x18),0xff0000);
      local_78 = *(undefined2 *)(param_1 + 0x652);
      uVar17 = param_2 + 0xbU & 0xfffffffffffffff8;
      local_a0[0] = 0;
      lVar13 = uVar17 + (long)*param_3 * 0x20;
      local_76 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_1c8 = *(undefined8 *)(lVar13 + 0x10);
      local_1c0 = *(int *)(lVar13 + 0x18);
                    /* try { // try from 01195394 to 0119539f has its CatchHandler @ 011957f8 */
      bVar7 = FUN_0118e53c(&local_140,&local_1c8);
      if ((bVar7 & local_1c0 == 0) == 1) {
        if (((char)local_140 == '\x03') && (local_a0[0] != 0)) {
          lVar13 = 0;
          lVar15 = (long)*(int *)(*(long *)(param_1 + 0x6d0) + 0x1a8);
          do {
            if (-lVar13 == lVar15) goto LAB_01195578;
            lVar1 = lVar13 * 2;
            lVar13 = lVar13 + -1;
          } while (*(short *)(*(long *)(*(long *)(param_1 + 0x6d0) + 0x1a0) + lVar15 * 2 + -2 +
                             lVar1) != local_a0[0]);
          if ((int)lVar13 != 0) {
                    /* try { // try from 01195408 to 0119540f has its CatchHandler @ 011957cc */
            FUN_00da1410(&local_1c8);
                    /* try { // try from 01195418 to 0119541b has its CatchHandler @ 011957c8 */
            uVar8 = FUN_0119baa8(local_a0);
            local_1c8 = CONCAT44(local_1c8._4_4_,uVar8);
            local_1d8 = local_98;
            local_1d0 = (undefined4)uStack_90;
                    /* try { // try from 01195438 to 01195493 has its CatchHandler @ 011957d0 */
            FUN_00b1a8e4(auStack_168,&local_1d8);
            FUN_0119711c(*(undefined8 *)(*(long *)(param_1 + 0x6d0) + 0x48),&local_1c8);
            lVar13 = *(long *)(*(long *)(param_1 + 0x6d0) + 0x48);
            uVar14 = *(undefined8 *)(lVar13 + 0x20);
            *(undefined8 *)(lVar13 + 0x20) = local_88;
            uVar8 = *(undefined4 *)(lVar13 + 0x28);
            *(undefined4 *)(lVar13 + 0x28) = (undefined4)uStack_80;
            uVar4 = *(undefined4 *)(lVar13 + 0x2c);
            *(undefined4 *)(lVar13 + 0x2c) = uStack_80._4_4_;
            uStack_80 = CONCAT44(uVar4,uVar8);
            local_88 = uVar14;
            FUN_0119c6f0(lVar13 + 0x30,&local_78);
            FUN_00d8f63c(&local_1c8);
            FUN_01188e24(&local_140);
            goto LAB_0119570c;
          }
        }
LAB_01195578:
        iVar9 = 0x2f;
      }
      else {
        iVar9 = 0x32;
      }
      FUN_01188e24(&local_140);
    }
    else {
      if (uVar10 != 3) goto LAB_01195558;
      uVar17 = param_2 + 0xbU & 0xfffffffffffffff8;
      local_100 = (ulong)local_100._4_4_ << 0x20;
      local_100 = CONCAT62(local_100._2_6_,*(undefined2 *)(param_1 + 0x652));
      pvStack_f8 = (void *)0x0;
      local_f0 = 0;
      uStack_138 = 0;
      local_140 = (void *)0x0;
      local_128 = 0;
      local_130 = (void *)0x0;
      uStack_118 = 0;
      local_120 = (void *)0x0;
      local_108 = 0;
      local_110 = (void *)0x0;
      lVar13 = uVar17 + (long)*param_3 * 0x20;
      local_1c8 = *(undefined8 *)(lVar13 + 0x10);
      local_1c0 = *(int *)(lVar13 + 0x18);
                    /* try { // try from 01195500 to 0119550b has its CatchHandler @ 011957e4 */
      bVar7 = FUN_0118e228(&local_140,&local_1c8);
      if ((bVar7 & local_1c0 == 0) == 1) {
        local_60 = local_140;
        local_58 = (undefined4)uStack_138;
        iVar9 = FUN_0109c4c4(&local_60);
        if (iVar9 < *(int *)(*(long *)(param_1 + 0x6d0) + 8)) {
          bVar18 = false;
          iVar9 = 0x47;
        }
        else {
          lVar13 = *(long *)(*(long *)(param_1 + 0x6d0) + 0x48);
          pvVar16 = *(void **)(lVar13 + 0x18);
          *(undefined8 *)(lVar13 + 0x18) = 0;
          if (pvVar16 != (void *)0x0) {
            FUN_00d8f63c(pvVar16);
            operator_delete(pvVar16);
          }
          puVar11 = *(undefined8 **)(lVar13 + 0x10);
          if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 011955b0 to 01195613 has its CatchHandler @ 011957e0 */
            puVar11 = operator_new(0x30);
            puVar11[3] = 0;
            puVar11[2] = 0;
            puVar11[5] = 0;
            puVar11[4] = 0;
            puVar11[1] = 0;
            *puVar11 = 0;
            *(undefined8 **)(lVar13 + 0x10) = puVar11;
          }
          FUN_0119ca64(puVar11,&local_140);
          lVar13 = *(long *)(*(long *)(param_1 + 0x6d0) + 0x48);
          pvVar16 = *(void **)(lVar13 + 0x20);
          *(void **)(lVar13 + 0x20) = local_110;
          uVar8 = *(undefined4 *)(lVar13 + 0x28);
          *(undefined4 *)(lVar13 + 0x28) = (undefined4)local_108;
          uVar4 = *(undefined4 *)(lVar13 + 0x2c);
          *(uint *)(lVar13 + 0x2c) = local_108._4_4_;
          local_108 = CONCAT44(uVar4,uVar8);
          local_110 = pvVar16;
          FUN_0119c6f0(lVar13 + 0x30,&local_100);
          iVar9 = 0x47;
          bVar18 = true;
        }
      }
      else {
        bVar18 = false;
        iVar9 = 0x32;
      }
      uVar10 = local_f0._4_4_;
      sVar12 = (size_t)(int)local_f0._4_4_;
      local_f0 = (ulong)local_f0._4_4_ << 0x20;
      if (uVar10 != 0) {
        memset(pvStack_f8,0,sVar12);
      }
      if (pvStack_f8 != (void *)0x0) {
        operator_delete__(pvStack_f8);
      }
      uVar10 = local_108._4_4_;
      sVar12 = (size_t)(int)local_108._4_4_;
      local_108 = (ulong)local_108._4_4_ << 0x20;
      pvStack_f8 = (void *)0xffffffffffffffff;
      local_f0 = 0x3fffffff7fffffff;
      if (uVar10 != 0) {
        memset(local_110,0,sVar12);
      }
      if (local_110 != (void *)0x0) {
        operator_delete__(local_110);
      }
      uVar10 = uStack_118._4_4_;
      sVar12 = (size_t)(int)uStack_118._4_4_;
      local_108 = 0x3fffffff7fffffff;
      uStack_118 = (ulong)uStack_118._4_4_ << 0x20;
      local_110 = (void *)0xffffffffffffffff;
      if (uVar10 != 0) {
        memset(local_120,0,sVar12);
      }
      if (local_120 != (void *)0x0) {
        operator_delete__(local_120);
      }
      uVar10 = local_128._4_4_;
      sVar12 = (size_t)(int)local_128._4_4_;
      uStack_118 = 0x3fffffff7fffffff;
      local_128 = (ulong)local_128._4_4_ << 0x20;
      local_120 = (void *)0xffffffffffffffff;
      if (uVar10 != 0) {
        memset(local_130,0,sVar12);
      }
      if (local_130 != (void *)0x0) {
        operator_delete__(local_130);
      }
      uVar10 = uStack_138._4_4_;
      sVar12 = (size_t)(int)uStack_138._4_4_;
      local_128 = 0x3fffffff7fffffff;
      uStack_138 = (ulong)uStack_138._4_4_ << 0x20;
      local_130 = (void *)0xffffffffffffffff;
      if (uVar10 != 0) {
        memset(local_140,0,sVar12);
      }
      if (local_140 != (void *)0x0) {
        operator_delete__(local_140);
      }
      if (bVar18) {
LAB_0119570c:
        lVar13 = *(long *)(param_1 + 0x6d0);
        iVar9 = *(int *)(lVar13 + 0x28);
        puVar2 = (undefined4 *)(uVar17 + (long)*param_3 * 0x20);
        if (iVar9 == *(int *)(lVar13 + 0x2c)) {
          FUN_0118a52c(lVar13 + 0x20,(long)iVar9,0);
        }
        else {
          puVar3 = (undefined4 *)(*(long *)(lVar13 + 0x20) + (long)iVar9 * 0x20);
          *puVar3 = *puVar2;
          puVar3[2] = puVar2[2];
          uVar5 = *(undefined1 *)(puVar2 + 3);
          *(undefined8 *)(puVar3 + 4) = 0;
          *(undefined8 *)(puVar3 + 6) = 0;
          *(undefined1 *)(puVar3 + 3) = uVar5;
          *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(puVar2 + 4);
          *(undefined8 *)(puVar2 + 4) = 0;
          puVar3[6] = puVar2[6];
          puVar2[6] = 0;
          uVar8 = puVar3[7];
          puVar3[7] = puVar2[7];
          puVar2[7] = uVar8;
          *(int *)(lVar13 + 0x28) = *(int *)(lVar13 + 0x28) + 1;
        }
        *param_3 = *param_3 + 1;
        goto LAB_0119579c;
      }
    }
  }
  else {
    if (2 < uVar10 - 3) {
LAB_0119579c:
      uVar10 = 0xff;
      iVar9 = 0xff;
      goto LAB_011957a4;
    }
LAB_01195558:
    iVar9 = 10;
  }
  uVar10 = 2;
LAB_011957a4:
  return uVar10 | iVar9 << 8;
}

