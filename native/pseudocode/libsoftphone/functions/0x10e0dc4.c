// rea decompile_all
// name: FUN_010e0dc4
// address: 0x10e0dc4
// body: available
// range: 0x10e0dc4-0x10e17eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010e0dc4(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  long lVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  undefined1 *local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined2 uStack_19c;
  undefined2 uStack_19a;
  undefined4 uStack_198;
  undefined2 uStack_194;
  undefined1 *local_190;
  undefined8 uStack_188;
  undefined4 *local_180;
  undefined4 local_178;
  char *local_170;
  uint local_168;
  long local_160;
  undefined8 local_158;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined8 local_108;
  undefined4 *local_100;
  int local_f8;
  int local_f0 [2];
  int local_e8 [2];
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
  
  puVar15 = (undefined4 *)*param_1;
  puVar17 = (undefined4 *)*param_3;
  iVar6 = puVar15[-1];
  iVar12 = puVar17[-1];
  __s1 = &DAT_002bc31a;
  if (puVar15 != (undefined4 *)0x0) {
    __s1 = puVar15;
  }
  __s2 = &DAT_002bc31a;
  if (puVar17 != (undefined4 *)0x0) {
    __s2 = puVar17;
  }
  if (iVar6 == iVar12) {
    if (iVar6 == 0) goto LAB_010e0f70;
    iVar5 = memcmp(__s1,__s2,(long)iVar6);
    if (iVar5 == 0) goto LAB_010e0e7c;
  }
  if (iVar12 != 0) {
    FUN_013a0a00(1,puVar17 + -2);
    puVar15 = (undefined4 *)*param_1;
    iVar6 = puVar15[-1];
  }
  *param_1 = puVar17;
  if (iVar6 != 0) {
    iVar6 = FUN_013a0a00(0xffffffff,puVar15 + -2);
    if (iVar6 == 1) {
      operator_delete__(puVar15 + -2);
    }
  }
  puVar15 = (undefined4 *)*param_1;
  param_1[1] = 0;
  iVar6 = puVar15[-1];
  if (iVar6 != 0) {
LAB_010e0e7c:
    local_e8[0] = 1;
    local_100 = puVar15;
    local_f8 = iVar6;
    FUN_012341c4(local_f0,&local_100,0x16,param_1 + 1,local_e8);
    if (local_f0[0] < 0) {
      if (local_e8[0] == 0) {
        uVar8 = 1;
      }
      else {
        local_80 = (char *)((long)&uStack_78 + 4);
        uStack_78 = 0;
                    /* try { // try from 010e0fec to 010e1017 has its CatchHandler @ 010e1804 */
        uVar8 = FUN_0108f990(0);
        FUN_01092c80(&local_1b8,"/builds/master/acrobits/ali/src/ali_net_hosts_file_reader.cpp",
                     0xa30000003d,&local_80,0,uVar8);
        FUN_0121c4d4(&local_80);
        puVar1 = local_1b8;
        if (local_1b8 != (undefined1 *)0x0) {
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          uStack_d8 = 3;
          local_e0 = &DAT_0029b1fb;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
                    /* try { // try from 010e1058 to 010e1147 has its CatchHandler @ 010e193c */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          puVar1 = puVar1 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(puVar1,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x27;
          local_c0 = "ali::network::hosts_file_reader::reload";
          local_d0 = local_90;
          FUN_0117d7a0(puVar1,&local_c0,&local_d0);
          FUN_0117dc58(puVar1,&local_e0);
          puVar1 = local_1b8;
          local_e0 = &DAT_0029b1fb;
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          puVar1 = puVar1 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(puVar1,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x18;
          local_c0 = "\nCannot load hosts file.";
          local_d0 = local_90;
          FUN_0117d7a0(puVar1,&local_c0,&local_d0);
          FUN_0117dc58(puVar1,&local_e0);
          local_90 = &DAT_0029b1fb;
          uStack_78._0_4_ = 9;
          local_80 = "File Path";
          uStack_88 = 3;
                    /* try { // try from 010e1168 to 010e117b has its CatchHandler @ 010e17ec */
          uVar8 = FUN_00a01164(&local_1b8,&local_80,&local_90,param_1);
                    /* try { // try from 010e1180 to 010e11bf has its CatchHandler @ 010e17f0 */
          FUN_010817a0(&local_a0,local_e8);
          local_90 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_78._4_4_,6);
          local_80 = "Reason";
          uStack_88 = 3;
          FUN_008bcf9c(uVar8,&local_80,&local_90,&local_a0);
        }
        FUN_0109275c(&local_1b8);
        uVar8 = 2;
      }
    }
    else {
      local_1b8 = (undefined1 *)CONCAT44(local_1b8._4_4_,local_f0[0]);
      local_110 = (undefined4 *)((long)&local_108 + 4);
      local_108 = 0;
                    /* try { // try from 010e0ec0 to 010e0ec7 has its CatchHandler @ 010e1818 */
      uVar7 = FUN_01233a08(&local_1b8);
      local_118 = 0xf;
      local_120 = "File too large.";
                    /* try { // try from 010e0ee8 to 010e0eff has its CatchHandler @ 010e1814 */
      FUN_0107f7f8(0x9fffff < (long)uVar7,&local_120,
                   "/builds/master/acrobits/ali/src/ali_net_hosts_file_reader.cpp",0x620000003d);
                    /* try { // try from 010e0f00 to 010e0f0f has its CatchHandler @ 010e1810 */
      FUN_0121cf68(&local_110,uVar7 & 0xffffffff,0);
      if ((int)local_108 == 0) {
        local_178 = 0;
      }
      else {
        local_1b8 = (undefined1 *)CONCAT44(local_1b8._4_4_,local_f0[0]);
                    /* try { // try from 010e0f28 to 010e0f2f has its CatchHandler @ 010e1800 */
        iVar6 = FUN_01233ce8(&local_1b8,local_110);
        local_130 = "Unexpected file->read() result.";
        local_128 = 0x1f;
                    /* try { // try from 010e0f50 to 010e0f67 has its CatchHandler @ 010e17fc */
        FUN_0107f7f8(iVar6 != (int)local_108,&local_130,
                     "/builds/master/acrobits/ali/src/ali_net_hosts_file_reader.cpp",0x6a0000003d);
        local_178 = (int)local_108;
      }
      local_180 = &DAT_002bc31a;
      if (local_110 != (undefined4 *)0x0) {
        local_180 = local_110;
      }
      local_160 = 0;
      local_158 = 0;
      local_170 = (char *)0x0;
      local_168 = 0;
      pcVar2 = local_170;
LAB_010e1228:
                    /* try { // try from 010e1228 to 010e1233 has its CatchHandler @ 010e1984 */
      local_170 = pcVar2;
      uVar7 = FUN_0121c2a8(&local_170,&local_180);
      if ((uVar7 & 1) != 0) {
        if (local_168 == 0) {
          iVar6 = 0;
          uVar7 = 0;
        }
        else {
          uVar7 = 0;
          do {
            if (local_170[uVar7] == '#') goto LAB_010e1264;
            uVar7 = uVar7 + 1;
          } while (local_168 != uVar7);
          uVar7 = (ulong)local_168;
LAB_010e1264:
          iVar6 = (int)uVar7;
          if (iVar6 == 0) {
            uVar7 = 0;
          }
          else {
            uVar9 = 0;
            uVar7 = uVar7 & 0xffffffff;
            do {
              uVar11 = (uint)(byte)local_170[uVar9];
              if ((uVar11 != 0x20 && 3 < uVar11 - 9) && (uVar11 == 0x20 || uVar11 - 9 != 4)) {
                uVar7 = uVar9 & 0xffffffff;
                break;
              }
              uVar9 = uVar9 + 1;
            } while (uVar7 != uVar9);
          }
        }
        iVar12 = (int)uVar7;
        lVar10 = 0;
        pcVar2 = local_170 + iVar12;
        uVar11 = iVar6 - iVar12;
        do {
          uVar14 = uVar11;
          if ((iVar6 - iVar12) + lVar10 == 0) {
            local_168 = 0;
            goto LAB_010e1228;
          }
          lVar16 = lVar10 + (long)iVar6 + -1;
          lVar10 = lVar10 + -1;
          uVar11 = uVar14 - 1;
        } while (((byte)local_170[lVar16] == 0x20) || ((byte)local_170[lVar16] - 9 < 5));
        iVar3 = (int)lVar10;
        iVar5 = (iVar6 - iVar12) + iVar3;
        local_168 = iVar5 + 1;
        if (iVar5 != -1) {
          uVar7 = 0;
          local_1a8 = 0;
          uStack_194 = 0;
          uStack_19c = 0;
          uStack_19a = 0;
          uStack_198 = 0;
          uStack_1a4 = 0;
          uStack_1a0 = 0;
          uStack_188 = 0;
          uStack_1b0 = 0;
          do {
            if ((pcVar2[uVar7] == '\t') || (pcVar2[uVar7] == ' ')) {
              uVar11 = (uint)uVar7;
              break;
            }
            uVar7 = uVar7 + 1;
            uVar11 = local_168;
          } while (uVar14 != uVar7);
          lVar16 = (long)(int)uVar11;
          iVar5 = ((iVar6 - iVar12) - uVar11) + iVar3;
          if (iVar5 == -1) {
            iVar13 = 0;
          }
          else {
            iVar13 = 0;
            uVar7 = 2;
            do {
              uVar9 = (long)(int)uVar7 - 1;
              if (pcVar2[iVar13 + lVar16] ==
                  "Xmpp::Jingle::IqContentReplace::doFinish"[(long)(int)uVar7 + 0x28]) {
                if ((iVar6 - iVar12) + iVar3 == uVar11 + iVar13) {
                  iVar13 = iVar5 + 1;
                  break;
                }
                iVar13 = iVar13 + 1;
                uVar9 = 2;
              }
              uVar7 = uVar9 & 0xffffffff;
            } while ((int)uVar9 != 0);
          }
          local_1b8 = (undefined1 *)((long)&uStack_1b0 + 4);
          local_190 = (undefined1 *)((long)&uStack_188 + 4);
          pcVar4 = pcVar2;
          if (((iVar6 - iVar12) - (uVar11 + iVar13)) + iVar3 != -1) {
            uVar7 = 0;
            do {
              if ((local_170[uVar7 + iVar12 + lVar16 + (long)iVar13] == '\t') ||
                 (local_170[uVar7 + iVar12 + lVar16 + (long)iVar13] == ' ')) goto LAB_010e145c;
              uVar7 = uVar7 + 1;
            } while (uVar14 - (uVar11 + iVar13) != uVar7);
            uVar7 = (ulong)(uint)(iVar6 - iVar12) + (ulong)-(uVar11 + iVar13) + lVar10 + 1 &
                    0xffffffff;
LAB_010e145c:
            if (((uVar11 == 0) || (*pcVar2 != '[')) || (pcVar2[lVar16 + -1] != ']')) {
              local_80 = pcVar2;
              uVar14 = uVar11;
            }
            else {
              local_80 = pcVar2 + 1;
              uVar14 = uVar11 - 2;
            }
                    /* try { // try from 010e14a0 to 010e152f has its CatchHandler @ 010e196c */
            uStack_78 = CONCAT44(uStack_78._4_4_,uVar14);
            local_170 = pcVar2;
            uVar9 = FUN_010a3de0(&local_1a8,&local_80);
            if ((uVar9 & 1) == 0) {
              if (((uVar11 == 0) || (*pcVar2 != '[')) || (pcVar2[lVar16 + -1] != ']')) {
                local_80 = pcVar2;
              }
              else {
                uVar11 = uVar11 - 2;
                local_80 = pcVar2 + 1;
              }
              uStack_78 = CONCAT44(uStack_78._4_4_,uVar11);
              uVar9 = FUN_010a40ac(&uStack_1a4,&local_80);
              pcVar4 = local_170;
              if ((uVar9 & 1) == 0) goto LAB_010e1594;
            }
            uStack_78 = CONCAT44(uStack_78._4_4_,(int)uVar7);
            local_80 = pcVar2 + iVar13 + lVar16;
            FUN_0121cc9c(&local_1b8,&local_80);
            if ((int)local_158 == local_158._4_4_) {
              FUN_00ea1244(&local_160,(long)(int)local_158,0,&local_1b8);
              pcVar4 = local_170;
            }
            else {
              puVar18 = (undefined8 *)(local_160 + (long)(int)local_158 * 0x38);
              *(undefined4 *)(puVar18 + 1) = 0;
              *(undefined1 *)((long)puVar18 + 0xc) = 0;
              *puVar18 = (undefined1 *)((long)puVar18 + 0xc);
              FUN_0121c688(puVar18,&local_1b8);
              *(undefined1 *)((long)puVar18 + 0x34) = 0;
              puVar18[5] = (undefined1 *)((long)puVar18 + 0x34);
              *(ulong *)((long)puVar18 + 0x1e) =
                   CONCAT26(uStack_194,CONCAT42(uStack_198,uStack_19a));
              puVar18[3] = CONCAT26(uStack_19a,CONCAT24(uStack_19c,uStack_1a0));
              puVar18[2] = CONCAT44(uStack_1a4,local_1a8);
              *(undefined4 *)(puVar18 + 6) = 0;
              FUN_0121c688(puVar18 + 5,&local_190);
              local_158 = CONCAT44(local_158._4_4_,(int)local_158 + 1);
              pcVar4 = local_170;
            }
          }
LAB_010e1594:
          local_170 = pcVar4;
          FUN_0121c4d4(&local_190);
          FUN_0121c4d4(&local_1b8);
          pcVar2 = local_170;
        }
        goto LAB_010e1228;
      }
      lVar10 = *param_2;
      *param_2 = local_160;
      lVar16 = param_2[1];
      local_80 = (char *)((long)&uStack_78 + 4);
      param_2[1] = local_158;
      uStack_78 = 0;
      local_160 = lVar10;
      local_158 = lVar16;
                    /* try { // try from 010e15d4 to 010e15ff has its CatchHandler @ 010e194c */
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_1b8,"/builds/master/acrobits/ali/src/ali_net_hosts_file_reader.cpp",
                   0x970000003d,&local_80,0,uVar8);
      FUN_0121c4d4(&local_80);
      puVar1 = local_1b8;
      if (local_1b8 != (undefined1 *)0x0) {
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
                    /* try { // try from 010e1644 to 010e1733 has its CatchHandler @ 010e195c */
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        puVar1 = puVar1 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(puVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_b8 = 0x27;
        local_c0 = "ali::network::hosts_file_reader::reload";
        local_d0 = local_90;
        FUN_0117d7a0(puVar1,&local_c0,&local_d0);
        FUN_0117dc58(puVar1,&local_e0);
        puVar1 = local_1b8;
        local_e0 = &DAT_0029b1fb;
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        puVar1 = puVar1 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(puVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_b8 = 0x13;
        local_c0 = "\nLoaded hosts file.";
        local_d0 = local_90;
        FUN_0117d7a0(puVar1,&local_c0,&local_d0);
        FUN_0117dc58(puVar1,&local_e0);
        local_90 = &DAT_0029b1fb;
        uStack_78._0_4_ = 9;
        local_80 = "File Path";
        uStack_88 = 3;
                    /* try { // try from 010e1754 to 010e1767 has its CatchHandler @ 010e17f8 */
        uVar8 = FUN_00a01164(&local_1b8,&local_80,&local_90,param_1);
        local_90 = &DAT_0029b1fb;
        uStack_88 = 3;
        local_a0 = (undefined *)CONCAT44(local_a0._4_4_,(int)param_2[1]);
        local_80 = "Loaded Entry Count";
        uStack_78 = CONCAT44(uStack_78._4_4_,0x12);
                    /* try { // try from 010e178c to 010e179b has its CatchHandler @ 010e17f4 */
        FUN_008e24ac(uVar8,&local_80,&local_90,&local_a0);
      }
      FUN_0109275c(&local_1b8);
      FUN_00ae2224(&local_160);
      uVar8 = 0;
      FUN_0121c4d4(&local_110);
    }
                    /* try { // try from 010e17bc to 010e17bf has its CatchHandler @ 010e1938 */
    FUN_012339fc(local_f0[0]);
    return uVar8;
  }
LAB_010e0f70:
  if ((int)param_2[1] != 0) {
    iVar6 = (int)param_2[1] + -1;
    lVar10 = *param_2 + (long)iVar6 * 0x38;
    *(int *)(param_2 + 1) = iVar6;
    FUN_0121c4d4(lVar10 + 0x28);
    FUN_0121c4d4(lVar10);
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar10 = (long)(int)param_2[1] + -1;
      lVar16 = *param_2 + lVar10 * 0x38;
      *(int *)(param_2 + 1) = (int)lVar10;
      FUN_0121c4d4(lVar16 + 0x28);
      FUN_0121c4d4(lVar16);
    }
  }
  return 0;
}

