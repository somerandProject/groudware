// rea decompile_all
// name: FUN_011bfb5c
// address: 0x11bfb5c
// body: available
// range: 0x11bfb5c-0x11bfc6f inclusive
// range: 0x11bfc84-0x11c01bf inclusive
// range: 0x11c0228-0x11c040f inclusive
// range: 0x11c047c-0x11c0613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_011bfb5c(long param_1,uint *param_2)

{
  long lVar1;
  char *pcVar2;
  undefined4 *puVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  ulong uVar15;
  undefined2 *puVar16;
  long *****ppppplVar17;
  undefined8 uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  undefined8 local_88;
  int local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 *local_68;
  long ****local_60;
  undefined4 local_58;
  long ****local_50;
  undefined1 local_48 [8];
  long local_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_1 + 0xb4) == 3) {
    lVar20 = ((long)param_2 + 0xbU & 0xfffffffffffffff8) + ((long)(int)*param_2 + -1) * 0x20;
    if (*(char *)(lVar20 + 0xc) == '\x14') {
      uVar12 = FUN_011c1f74(param_1,param_2,local_48 + 0x34);
      if ((((uVar12 & 0xffff) == 0xffff) &&
          (uVar12 = FUN_011c2430(param_1,param_2,local_48 + 0x34), (uVar12 & 0xffff) == 0xffff)) &&
         (uVar12 = FUN_011c40c4(param_1,param_2,local_48 + 0x34), (uVar12 & 0xffff) == 0xffff)) {
        cVar9 = FUN_011a1cac(param_2,0);
        if (cVar9 != '\x14') {
          uVar19 = 10;
          uVar12 = 2;
        }
        else {
          uVar12 = 0xff;
          uVar19 = 0xff;
        }
        uVar12 = uVar12 | uVar19 << 8;
        if (uVar12 == 0xffff) {
          uVar19 = 10;
          if ((uint)(cVar9 == '\x14') == *param_2) {
            lVar20 = *(long *)(*(long *)(param_1 + 0x6d0) + 200);
            if (lVar20 == 0) {
              uVar18 = *(undefined8 *)(*(long *)(param_1 + 0x6d0) + 0xd0);
              FUN_011bee08(&local_50,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                           0x54d0000003c,param_1,FUN_011c4b9c,0);
                    /* try { // try from 011c03e4 to 011c03ef has its CatchHandler @ 011c0410 */
              FUN_011c4b48(uVar18,&local_50);
              if (local_50 == (long ****)0x0) {
                return;
              }
              (*(code *)(*local_50)[1])();
              return;
            }
            FUN_011bee08(local_48,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                         0x5470000003c,param_1,FUN_011c4970,0);
                    /* try { // try from 011c0384 to 011c038f has its CatchHandler @ 011c043c */
            FUN_011c491c(lVar20,local_48);
            if (local_48 == (undefined1  [8])0x0) {
              return;
            }
            (**(code **)(*(long *)local_48 + 8))();
            return;
          }
          uVar12 = 0xa02;
        }
      }
      else {
        uVar19 = uVar12 >> 8 & 0xff;
      }
      local_40 = (long)&uStack_38 + 4;
      uStack_38 = 0;
                    /* try { // try from 011c02bc to 011c02d7 has its CatchHandler @ 011c0468 */
      FUN_011be3d4(param_1,uVar12 & 0xff | uVar19 << 8,
                   "/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",0x53f0000003c,
                   &local_40);
      FUN_0121c4d4(&local_40);
      return;
    }
    cVar9 = FUN_0119ef44(lVar20 + 8);
    if (cVar9 == '\x14') {
      if (*param_2 == 1) {
        puVar13 = (undefined4 *)((long)param_2 + 0xbU & 0xfffffffffffffff8);
        local_40 = *(long *)(puVar13 + 4);
        uStack_38 = CONCAT44(uStack_38._4_4_,puVar13[6]);
        uVar24 = FUN_0118e924(&local_50,local_48 + 0x18,&local_40);
        uVar18 = 0x3202;
        if (((uVar24 & 1) != 0) && ((int)uStack_38 == 0)) {
          local_60 = (long ****)&local_50;
          local_58 = 0xc;
          uVar24 = FUN_011ac140(*(long *)(param_1 + 0x6d0) + 0x88,param_1 + 0xe0,&local_60);
          if ((uVar24 & 1) != 0) {
            lVar20 = *(long *)(param_1 + 0x6d0);
            iVar11 = *(int *)(lVar20 + 0x98);
            if (iVar11 == *(int *)(lVar20 + 0x9c)) {
              FUN_0118a52c(lVar20 + 0x90,(long)iVar11,0,puVar13);
            }
            else {
              puVar3 = (undefined4 *)(*(long *)(lVar20 + 0x90) + (long)iVar11 * 0x20);
              *puVar3 = *puVar13;
              puVar3[2] = puVar13[2];
              uVar6 = *(undefined1 *)(puVar13 + 3);
              *(undefined8 *)(puVar3 + 4) = 0;
              *(undefined8 *)(puVar3 + 6) = 0;
              *(undefined1 *)(puVar3 + 3) = uVar6;
              *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(puVar13 + 4);
              *(undefined8 *)(puVar13 + 4) = 0;
              puVar3[6] = puVar13[6];
              puVar13[6] = 0;
              uVar5 = puVar3[7];
              puVar3[7] = puVar13[7];
              puVar13[7] = uVar5;
              *(int *)(lVar20 + 0x98) = *(int *)(lVar20 + 0x98) + 1;
            }
            if (*(uint *)(param_1 + 0xb4) == 4) {
              return;
            }
            if ((*(uint *)(param_1 + 0xb4) & 0xfffffffe) == 2) {
              FUN_0109ef70(*(long *)(param_1 + 0x6d0) + 0x1b8);
            }
            *(undefined4 *)(param_1 + 0xb4) = 4;
            FUN_0109f05c(param_1 + 0xb8);
            FUN_011be804(param_1);
            return;
          }
          uVar18 = 0x3202;
        }
      }
      else {
        uVar18 = 0x5002;
      }
                    /* try { // try from 011c0540 to 011c055b has its CatchHandler @ 011c0614 */
      FUN_011be3d4(param_1,uVar18,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                   0x6a30000003c,local_48 + 0x18);
      FUN_0121c4d4(local_48 + 0x18);
      return;
    }
LAB_011bfc28:
                    /* try { // try from 011bfc38 to 011bfc57 has its CatchHandler @ 011bfc70 */
    FUN_011be3d4(param_1,0xa02,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                 0x4160000003c,local_48 + 0x18);
    FUN_0121c4d4(local_48 + 0x18);
    return;
  }
  if (*(int *)(param_1 + 0xb4) != 2) goto LAB_011bfc28;
  cVar9 = FUN_0119ef44(((long)param_2 + 0xbU & 0xfffffffffffffff8) + (long)(int)*param_2 * 0x20 +
                       -0x18);
  if (cVar9 != '\x01') goto LAB_011bfc28;
  puVar13 = operator_new(0x100);
  uVar5 = *(undefined4 *)(param_1 + 0xb0);
  *(undefined2 *)(puVar13 + 1) = 0;
  puVar13[0x12] = 0;
  *puVar13 = uVar5;
  uVar12 = *param_2;
  *(undefined8 *)(puVar13 + 0xc) = 0;
  *(undefined8 *)(puVar13 + 10) = 0;
  *(undefined8 *)(puVar13 + 0x10) = 0;
  *(undefined8 *)(puVar13 + 0xe) = 0;
  *(undefined8 *)(puVar13 + 0x16) = 0;
  *(undefined8 *)(puVar13 + 0x14) = 0;
  *(undefined8 *)(puVar13 + 0x1a) = 0;
  *(undefined8 *)(puVar13 + 0x18) = 0;
  *(undefined8 *)(puVar13 + 0x1e) = 0;
  *(undefined8 *)(puVar13 + 0x1c) = 0;
  *(undefined8 *)(puVar13 + 0x22) = 0;
  *(undefined8 *)(puVar13 + 0x20) = 0;
  *(undefined8 *)(puVar13 + 0x26) = 0;
  *(undefined8 *)(puVar13 + 0x24) = 0;
  *(undefined8 *)(puVar13 + 0x2a) = 0;
  *(undefined8 *)(puVar13 + 0x28) = 0;
  *(undefined8 *)(puVar13 + 0x2e) = 0;
  *(undefined8 *)(puVar13 + 0x2c) = 0;
  *(undefined8 *)(puVar13 + 0x32) = 0;
  *(undefined8 *)(puVar13 + 0x30) = 0;
  *(undefined8 *)(puVar13 + 0x36) = 0;
  *(undefined8 *)(puVar13 + 0x34) = 0;
  *(undefined8 *)(puVar13 + 0x3a) = 0;
  *(undefined8 *)(puVar13 + 0x38) = 0;
  *(undefined8 *)(puVar13 + 0x3e) = 0;
  *(undefined8 *)(puVar13 + 0x3c) = 0;
  local_68 = puVar13;
  if (uVar12 == 1) {
    uVar24 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    local_50 = *(long *****)(uVar24 + 0x10);
    local_48._0_4_ = *(int *)(uVar24 + 0x18);
                    /* try { // try from 011bfd0c to 011bfd13 has its CatchHandler @ 011c0204 */
    bVar10 = FUN_011c7a28(puVar13,&local_50);
    if ((bVar10 & local_48._0_4_ == 0) != 1) {
      uVar18 = 0x3202;
      goto LAB_011bfed8;
    }
    puVar14 = *(ushort **)(param_1 + 0x6d0);
    uVar7 = *(ushort *)(puVar13 + 1);
    uVar8 = *puVar14 & 0xff;
    uVar4 = uVar7 & 0xff;
    iVar11 = 0x1000000;
    if (uVar8 < uVar4) {
      iVar11 = -0x1000000;
    }
    if (uVar8 == uVar4) {
      uVar8 = *puVar14 >> 8;
      iVar22 = 0x1000000;
      if (uVar8 < uVar7 >> 8) {
        iVar22 = -0x1000000;
      }
      iVar11 = 0;
      if (uVar8 != uVar7 >> 8) {
        iVar11 = iVar22;
      }
    }
    if (0xffffff < iVar11) {
LAB_011bfed4:
      uVar18 = 0x4602;
      goto LAB_011bfed8;
    }
    uVar8 = puVar14[1] & 0xff;
    iVar11 = 0x1000000;
    if (uVar4 < uVar8) {
      iVar11 = -0x1000000;
    }
    if (uVar4 == uVar8) {
      uVar8 = puVar14[1] >> 8;
      iVar22 = 0x1000000;
      if (uVar7 >> 8 < uVar8) {
        iVar22 = -0x1000000;
      }
      iVar11 = 0;
      if (uVar7 >> 8 != uVar8) {
        iVar11 = iVar22;
      }
    }
    if (0xffffff < iVar11) goto LAB_011bfed4;
    lVar20 = 0;
    uVar18 = 0x2802;
    do {
      if (-lVar20 == (long)(int)puVar13[0x1e]) goto LAB_011bfed8;
      pcVar2 = (char *)((long)(int)puVar13[0x1e] + *(long *)(puVar13 + 0x1c) + -1 + lVar20);
      lVar20 = lVar20 + -1;
    } while (*pcVar2 != '\0');
                    /* try { // try from 011bfddc to 011bfde3 has its CatchHandler @ 011c01fc */
    if (((int)lVar20 == 0) || (uVar15 = FUN_011c0628(puVar14,puVar13), (uVar15 & 1) == 0)) {
      uVar18 = 0x2802;
      goto LAB_011bfed8;
    }
    lVar20 = *(long *)(param_1 + 0x6d0);
    puVar16 = (undefined2 *)FUN_011c08d0(lVar20 + 2,puVar13 + 1);
    *(undefined2 *)(lVar20 + 0xe4) = *puVar16;
                    /* try { // try from 011bfe04 to 011bfe6b has its CatchHandler @ 011c0200 */
    FUN_011b8304(param_1 + 0x598);
    local_60 = (long ****)(lVar20 + 0xe6);
    local_50 = (long ****)(param_1 + 0x111);
    local_58 = 0x20;
    local_48._0_4_ = 0x20;
    FUN_0070e68c(&local_60,&local_50);
    local_60 = (long ****)(param_1 + 0xf1);
    local_50 = (long ****)((long)puVar13 + 6);
    local_58 = 0x20;
    local_48._0_4_ = 0x20;
    FUN_0070e68c(&local_60,&local_50);
    FUN_011c090c(*(long *)(param_1 + 0x6d0) + 8,param_1,lVar20 + 0xe0);
    if (local_68[0x26] == 0) {
LAB_011bff50:
                    /* try { // try from 011bff54 to 011bff5b has its CatchHandler @ 011c01f8 */
      FUN_011c0a04(local_68 + 0x18,lVar20 + 0xe0);
      lVar21 = *(long *)(param_1 + 0x6d0);
    }
    else {
      lVar21 = *(long *)(param_1 + 0x6d0);
      uVar12 = *(uint *)(lVar21 + 0x20);
      if (uVar12 != 0) {
        uVar15 = 0;
        do {
          lVar23 = (long)(int)local_68[0x26];
          while (lVar23 != 0) {
            lVar1 = lVar23 * 2;
            lVar23 = lVar23 + -1;
            if (*(short *)(*(long *)(local_68 + 0x24) + -2 + lVar1) ==
                *(short *)(*(long *)(lVar21 + 0x18) + uVar15 * 2)) goto LAB_011bff48;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar12);
        goto LAB_011bff50;
      }
      uVar15 = 0;
LAB_011bff48:
      if ((uint)uVar15 == uVar12) goto LAB_011bff50;
    }
    puVar13 = local_68;
    local_50 = *(long *****)(lVar21 + 8);
    local_78 = *(undefined8 *)(local_68 + 0x18);
    local_70 = local_68[0x1a];
    local_48._0_4_ = *(undefined4 *)(lVar21 + 0x10);
    iVar11 = FUN_011c0ab4(&local_50,&local_78);
    if (iVar11 == *(int *)(*(long *)(param_1 + 0x6d0) + 0x10)) {
      local_48._0_4_ = 0x17;
      local_50 = (long ****)0x292346;
                    /* try { // try from 011bffb4 to 011bffbf has its CatchHandler @ 011c01f4 */
      FUN_0121c414(&local_60,&local_50);
                    /* try { // try from 011bffc0 to 011bffdf has its CatchHandler @ 011c01e8 */
      FUN_011be3d4(param_1,0x2802,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                   0x4a10000003c,&local_60);
    }
    else {
      *(undefined2 *)(lVar20 + 300) =
           *(undefined2 *)(*(long *)(*(long *)(param_1 + 0x6d0) + 8) + (long)iVar11 * 2);
                    /* try { // try from 011bfff8 to 011bfffb has its CatchHandler @ 011c01e4 */
      auVar25 = FUN_0119b16c(lVar20 + 300,*(undefined2 *)(lVar20 + 0xe4));
      *(undefined1 (*) [16])(param_1 + 0xe0) = auVar25;
      if ((auVar25._0_8_ & 0xfffffffe) == 4) {
        local_50 = (long ****)((ulong)local_50 & 0xffffffffffffff00);
                    /* try { // try from 011c0014 to 011c001b has its CatchHandler @ 011c01e0 */
        uVar18 = FUN_011c0bc0(lVar20 + 0x150,&local_50);
        local_60 = (long ****)CONCAT71(local_60._1_7_,1);
                    /* try { // try from 011c0024 to 011c002b has its CatchHandler @ 011c01dc */
        FUN_011c0bc0(uVar18,&local_60);
      }
      *(undefined1 *)(lVar20 + 0x12e) = 0;
      if (puVar13[0x2e] == 0) {
        if (*(int *)(param_1 + 0xe0) - 2U < 3) {
          local_50 = (long ****)CONCAT62(local_50._2_6_,0x102);
                    /* try { // try from 011c0054 to 011c005b has its CatchHandler @ 011c01c4 */
          FUN_011c0c20(puVar13 + 0x2c,&local_50);
        }
        else if (*(int *)(param_1 + 0xe0) == 5) {
          local_50 = (long ****)CONCAT62(local_50._2_6_,0x302);
                    /* try { // try from 011c0074 to 011c007b has its CatchHandler @ 011c01c0 */
          FUN_011c0c20(puVar13 + 0x2c,&local_50);
        }
      }
      if (puVar13[0x32] == 0) {
        lVar20 = *(long *)(param_1 + 0x6d0);
        if (*(int *)(lVar20 + 0x58) == 0) goto LAB_011c0170;
        local_48._0_4_ = 0x18;
        local_50 = (long ****)0x2b5e90;
                    /* try { // try from 011c0124 to 011c012f has its CatchHandler @ 011c01cc */
        FUN_0121c414(&local_60,&local_50);
                    /* try { // try from 011c0130 to 011c014f has its CatchHandler @ 011c01c8 */
        FUN_011be3d4(param_1,0x2802,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                     0x5000000003c,&local_60);
      }
      else {
        local_88 = *(undefined8 *)(puVar13 + 0x30);
        local_50 = *(long *****)(*(long *)(param_1 + 0x6d0) + 0x50);
        local_48._0_4_ = *(undefined4 *)(*(long *)(param_1 + 0x6d0) + 0x58);
        local_80 = puVar13[0x32];
        iVar11 = FUN_011c0c80(&local_50,&local_88);
        if (iVar11 != *(int *)(*(long *)(param_1 + 0x6d0) + 0x58)) {
                    /* try { // try from 011c0164 to 011c016b has its CatchHandler @ 011c01d0 */
          FUN_011c0d8c(lVar20 + 0x170,
                       *(long *)(*(long *)(param_1 + 0x6d0) + 0x50) + (long)iVar11 * 2);
          lVar20 = *(long *)(param_1 + 0x6d0);
LAB_011c0170:
          FUN_011c0df0(lVar20 + 0xd8,&local_68);
                    /* try { // try from 011c0184 to 011c01bb has its CatchHandler @ 011c0200 */
          FUN_011c0e3c(*(long *)(param_1 + 0x6d0) + 0x88,uVar24);
          if (*(int *)(param_1 + 0xe0) - 3U < 3) {
            FUN_011c0edc(param_1);
          }
          else {
            FUN_011c1e98(param_1);
            FUN_011bd598(param_1,3);
          }
          goto LAB_011bff0c;
        }
        local_48._0_4_ = 0x18;
        local_50 = (long ****)0x2b5e90;
                    /* try { // try from 011c00d4 to 011c00df has its CatchHandler @ 011c01d8 */
        FUN_0121c414(&local_60,&local_50);
                    /* try { // try from 011c00e0 to 011c00ff has its CatchHandler @ 011c01d4 */
        FUN_011be3d4(param_1,0x2802,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                     0x4f40000003c,&local_60);
      }
    }
    ppppplVar17 = &local_60;
  }
  else {
    uVar18 = 0x5002;
LAB_011bfed8:
    local_50 = (long ****)(local_48 + 4);
    local_48._0_4_ = 0;
    local_48._4_4_ = 0;
                    /* try { // try from 011bfee8 to 011bff03 has its CatchHandler @ 011c020c */
    FUN_011be3d4(param_1,uVar18,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                 0x44a0000003c,&local_50);
    ppppplVar17 = &local_50;
  }
  FUN_0121c4d4(ppppplVar17);
LAB_011bff0c:
  puVar13 = local_68;
  if (local_68 != (undefined4 *)0x0) {
    FUN_0118b990(local_68);
    operator_delete(puVar13);
  }
  return;
}

