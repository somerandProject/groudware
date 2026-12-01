// rea decompile_all
// name: FUN_00ec2540
// address: 0xec2540
// body: available
// range: 0xec2540-0xec2e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec2b18) */
/* WARNING: Removing unreachable block (ram,0x00ec2b2c) */
/* WARNING: Removing unreachable block (ram,0x00ec2888) */
/* WARNING: Removing unreachable block (ram,0x00ec28a4) */
/* WARNING: Removing unreachable block (ram,0x00ec28b0) */
/* WARNING: Removing unreachable block (ram,0x00ec28b8) */
/* WARNING: Removing unreachable block (ram,0x00ec28d0) */
/* WARNING: Removing unreachable block (ram,0x00ec2dd8) */
/* WARNING: Removing unreachable block (ram,0x00ec2df0) */
/* WARNING: Removing unreachable block (ram,0x00ec2b44) */
/* WARNING: Removing unreachable block (ram,0x00ec2b58) */

void FUN_00ec2540(long param_1,undefined8 param_2,undefined8 *param_3,uint param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  undefined4 *puVar15;
  char *pcVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  undefined1 *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  long local_f0 [2];
  undefined4 *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  ulong local_98;
  void *local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  local_88 = "senders";
  local_80 = 7;
  lVar5 = FUN_008ad5b4(param_1 + 0x20,&local_88);
  switch(*(undefined4 *)(param_3 + 0x21)) {
  case 1:
    uVar12 = 4;
    local_c0 = "none";
    break;
  case 2:
    uVar12 = 9;
    local_c0 = "initiator";
    break;
  case 3:
    uVar12 = 9;
    local_c0 = "responder";
    break;
  case 4:
    uVar12 = 4;
    local_c0 = "both";
    break;
  default:
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 == 0) {
      uVar17 = 0;
LAB_00ec26ac:
      if ((uint)uVar17 != uVar1) {
        FUN_008f9df0(param_1 + 0x20,uVar17 & 0xffffffff,1);
      }
    }
    else {
      uVar17 = 0;
      lVar5 = *(long *)(param_1 + 0x20);
      do {
        pvVar6 = (void *)**(undefined8 **)(lVar5 + uVar17 * 8);
        iVar2 = *(int *)((long)pvVar6 + -4);
        bVar3 = iVar2 == 7;
        iVar4 = iVar2;
        if (6 < iVar2) {
          iVar4 = 7;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar6,"senders",(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar2 == 7;
          }
        }
        if (bVar3) goto LAB_00ec26ac;
        uVar17 = uVar17 + 1;
      } while (uVar1 != uVar17);
    }
    goto LAB_00ec26c4;
  }
  local_b8 = CONCAT44(local_b8._4_4_,uVar12);
  uVar8 = FUN_0121b4a8(&local_c0);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar8;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar6 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar4 == 1) {
      operator_delete__(pvVar6);
    }
  }
LAB_00ec26c4:
  lVar5 = param_1 + 0x10;
  local_c0 = "rtp:description";
  local_b8 = CONCAT44(local_b8._4_4_,0xf);
  iVar4 = FUN_0122bc3c(lVar5,&local_c0,0xffffffff);
  if (iVar4 < 0) {
    iVar4 = *(int *)(param_1 + 0x18);
  }
  else {
    FUN_0122b888(&local_90,lVar5,iVar4);
    if (local_90 != (void *)0x0) {
      FUN_0122c6f4(local_90);
      operator_delete(local_90);
    }
    local_90 = (void *)0xffffffffffffffff;
  }
  local_c0 = "rtp:description";
  local_b8 = CONCAT44(local_b8._4_4_,0xf);
  local_78 = (char *)FUN_0121b4a8(&local_c0);
                    /* try { // try from 00ec2744 to 00ec2753 has its CatchHandler @ 00ec2f00 */
  lVar7 = FUN_0122b5ac(lVar5,iVar4,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pcVar16 = local_78 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,pcVar16);
    if (iVar4 == 1) {
      operator_delete__(pcVar16);
    }
  }
  local_b8._0_4_ = 0x1a;
  local_c0 = "urn:xmpp:jingle:apps:rtp:1";
  uVar8 = FUN_0121b4a8(&local_c0);
  local_c0 = "xmlns:rtp";
  local_b8 = CONCAT44(local_b8._4_4_,9);
                    /* try { // try from 00ec27bc to 00ec27c7 has its CatchHandler @ 00ec2eec */
  lVar9 = FUN_008ad5b4(lVar7 + 0x20,&local_c0);
  lVar13 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar6 = (void *)(lVar13 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar4 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_c0 = "";
  if ((char *)*param_3 != (char *)0x0) {
    local_c0 = (char *)*param_3;
  }
                    /* try { // try from 00ec2818 to 00ec281f has its CatchHandler @ 00ec2ed8 */
  local_b8._0_4_ = *(undefined4 *)(param_3 + 1);
  uVar8 = FUN_0121b4a8(&local_c0);
  local_c0 = "media";
  local_b8 = CONCAT44(local_b8._4_4_,5);
                    /* try { // try from 00ec2838 to 00ec2843 has its CatchHandler @ 00ec2e98 */
  lVar9 = FUN_008ad5b4(lVar7 + 0x20,&local_c0);
  lVar13 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar6 = (void *)(lVar13 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar4 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(param_3 + 9) != 0) {
    uVar17 = 0;
    do {
      local_a0 = 0;
      local_98 = 0;
      local_b8 = 0;
      puVar18 = (undefined8 *)(param_3[8] + uVar17 * 0x10);
      uStack_a8 = 0;
      puVar15 = (undefined4 *)*puVar18;
      local_d8 = *(undefined4 *)(puVar18 + 1);
      local_e0 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        local_e0 = puVar15;
      }
                    /* try { // try from 00ec2978 to 00ec2987 has its CatchHandler @ 00ec2fd0 */
      local_c0 = (char *)((long)&local_b8 + 4);
      local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
      FUN_01203f48(&local_78,&local_e0,param_3);
      local_d0 = "";
      if (local_78 != (char *)0x0) {
        local_d0 = local_78;
      }
      local_c8 = local_70;
                    /* try { // try from 00ec29a0 to 00ec29ab has its CatchHandler @ 00ec2fc0 */
      uVar10 = FUN_0109fa80(&local_c0,&local_d0);
      FUN_0121c4d4(&local_78);
      if ((uVar10 & 1) != 0) {
                    /* try { // try from 00ec29bc to 00ec29c3 has its CatchHandler @ 00ec2fbc */
        FUN_00ec301c(&local_c0);
        local_78 = "rtp:payload-type";
        local_70 = 0x10;
                    /* try { // try from 00ec29d8 to 00ec29df has its CatchHandler @ 00ec2fb8 */
        local_f0[0] = FUN_0121b4a8(&local_78);
                    /* try { // try from 00ec29e4 to 00ec29ef has its CatchHandler @ 00ec2fb4 */
        lVar9 = FUN_0122afdc(lVar7 + 0x10,local_f0);
        if (*(int *)(local_f0[0] + -4) != 0) {
          pvVar6 = (void *)(local_f0[0] + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar4 == 1) {
            operator_delete__(pvVar6);
          }
        }
        puVar18 = (undefined8 *)(param_3[8] + uVar17 * 0x10);
        pcVar16 = (char *)*puVar18;
        local_70 = *(undefined4 *)(puVar18 + 1);
        local_78 = "";
        if (pcVar16 != (char *)0x0) {
          local_78 = pcVar16;
        }
                    /* try { // try from 00ec2a48 to 00ec2a4f has its CatchHandler @ 00ec2fb0 */
        uVar8 = FUN_0121b4a8(&local_78);
        lVar13 = lVar9 + 0x20;
        local_78 = "id";
        local_70 = 2;
                    /* try { // try from 00ec2a6c to 00ec2a77 has its CatchHandler @ 00ec2f9c */
        lVar11 = FUN_008ad5b4(lVar13,&local_78);
        lVar14 = *(long *)(lVar11 + 8);
        *(undefined8 *)(lVar11 + 8) = uVar8;
        if (*(int *)(lVar14 + -4) != 0) {
          pvVar6 = (void *)(lVar14 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar4 == 1) {
            operator_delete__(pvVar6);
          }
        }
                    /* try { // try from 00ec2aa8 to 00ec2ab3 has its CatchHandler @ 00ec2f88 */
        FUN_00ec34f4(local_f0,&local_c0);
                    /* try { // try from 00ec2ab4 to 00ec2abb has its CatchHandler @ 00ec2f78 */
        uVar8 = FUN_0121b69c(local_f0);
        local_78 = "name";
        local_70 = 4;
                    /* try { // try from 00ec2ad4 to 00ec2adf has its CatchHandler @ 00ec2f48 */
        lVar11 = FUN_008ad5b4(lVar13,&local_78);
        lVar14 = *(long *)(lVar11 + 8);
        *(undefined8 *)(lVar11 + 8) = uVar8;
        if (*(int *)(lVar14 + -4) != 0) {
          pvVar6 = (void *)(lVar14 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar4 == 1) {
            operator_delete__(pvVar6);
          }
        }
        FUN_0121c4d4(local_f0);
        local_f8 = 8;
        local_100 = "channels";
        local_110 = "channels";
        local_108 = 8;
                    /* try { // try from 00ec2b7c to 00ec2b8f has its CatchHandler @ 00ec2f44 */
        FUN_00ec35f4(lVar13,&local_100,&local_c0,&local_110);
        local_120 = "clockrate";
        local_118 = 9;
        local_130 = &DAT_002ac057;
        local_128 = 4;
                    /* try { // try from 00ec2bb8 to 00ec2bcb has its CatchHandler @ 00ec2f40 */
        FUN_00ec35f4(lVar13,&local_120,&local_c0,&local_130);
        local_138 = 5;
        local_140 = "ptime";
        local_150 = "ptime";
        local_148 = 5;
                    /* try { // try from 00ec2be8 to 00ec2bfb has its CatchHandler @ 00ec2f3c */
        FUN_00ec35f4(lVar13,&local_140,&local_c0,&local_150);
        local_158 = 8;
        local_160 = "maxptime";
        local_170 = "maxptime";
        local_168 = 8;
                    /* try { // try from 00ec2c18 to 00ec2c2b has its CatchHandler @ 00ec2f38 */
        FUN_00ec35f4(lVar13,&local_160,&local_c0,&local_170);
        if ((int)local_98 != 0) {
          uVar10 = 0;
          do {
            local_78 = "rtp:parameter";
            local_70 = 0xd;
                    /* try { // try from 00ec2c58 to 00ec2c5f has its CatchHandler @ 00ec2fd4 */
            local_f0[0] = FUN_0121b4a8(&local_78);
                    /* try { // try from 00ec2c64 to 00ec2c9b has its CatchHandler @ 00ec2fdc */
            lVar13 = FUN_0122afdc(lVar9 + 0x10,local_f0);
            puVar18 = *(undefined8 **)(local_a0 + uVar10 * 8);
            pcVar16 = (char *)*puVar18;
            local_78 = "";
            if (pcVar16 != (char *)0x0) {
              local_78 = pcVar16;
            }
            local_70 = *(undefined4 *)(pcVar16 + -4);
            lVar13 = FUN_008ad5b4(lVar13 + 0x20,&local_78);
            lVar11 = puVar18[1];
            if (*(int *)(lVar11 + -4) != 0) {
              FUN_013a0a00(1,lVar11 + -8);
            }
            lVar14 = *(long *)(lVar13 + 8);
            *(long *)(lVar13 + 8) = lVar11;
            if (*(int *)(lVar14 + -4) != 0) {
              pvVar6 = (void *)(lVar14 + -8);
              iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
              if (iVar4 == 1) {
                operator_delete__(pvVar6);
              }
            }
            if (*(int *)(local_f0[0] + -4) != 0) {
              pvVar6 = (void *)(local_f0[0] + -8);
              iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
              if (iVar4 == 1) {
                operator_delete__(pvVar6);
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != (local_98 & 0xffffffff));
        }
      }
      FUN_006a769c(&local_a0);
      FUN_0121c4d4(&local_b0);
      FUN_0121c4d4(&local_c0);
      uVar17 = uVar17 + 1;
    } while (uVar17 != *(uint *)(param_3 + 9));
  }
  if (*(int *)(param_3 + 0x55) != 0) {
    local_178 = 0xe;
    local_180 = "rtp:encryption";
    lVar7 = FUN_0081a9b4(lVar7 + 0x10,&local_180);
    if ((param_4 & 1) != 0) {
      local_b8._0_4_ = 4;
      local_c0 = "true";
      uVar8 = FUN_0121b4a8(&local_c0);
      local_c0 = "required";
      local_b8 = CONCAT44(local_b8._4_4_,8);
                    /* try { // try from 00ec2d8c to 00ec2d97 has its CatchHandler @ 00ec2e84 */
      lVar9 = FUN_008ad5b4(lVar7 + 0x20,&local_c0);
      lVar13 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar8;
      if (*(int *)(lVar13 + -4) != 0) {
        pvVar6 = (void *)(lVar13 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar4 == 1) {
          operator_delete__(pvVar6);
        }
      }
    }
    FUN_00ec3778(lVar7,param_3);
  }
  local_188 = 9;
  local_190 = "transport";
  auVar19 = FUN_0081a9b4(lVar5,&local_190);
  uVar8 = auVar19._0_8_;
  auVar19 = FUN_00ec3b98(uVar8,auVar19._8_8_,param_3,param_5);
  if (((auVar19._0_8_ & 1) == 0) &&
     (uVar17 = FUN_00ec4aac(uVar8,auVar19._8_8_,param_3,param_5), (uVar17 & 1) == 0)) {
    FUN_00ec61a8(uVar8,param_2,param_3,param_5);
  }
  return;
}

