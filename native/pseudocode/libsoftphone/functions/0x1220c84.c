// rea decompile_all
// name: FUN_01220c84
// address: 0x1220c84
// body: available
// range: 0x1220c84-0x1221d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_01220c84(short *param_1,int *param_2,long *param_3)

{
  short *psVar1;
  undefined4 uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  short sVar20;
  int iVar21;
  uint uVar22;
  byte *pbVar23;
  long lVar24;
  uint uVar25;
  char *pcVar26;
  long lVar27;
  uint local_80;
  uint local_7c;
  undefined8 local_78;
  uint local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  
  uVar25 = *(uint *)(param_3 + 1);
  pcVar26 = (char *)*param_3;
  local_7c = 0;
  if (((int)uVar25 < 1) || (*pcVar26 != ' ' && *pcVar26 != '\t')) {
    uVar19 = 0;
  }
  else {
    uVar19 = 1;
    local_7c = 1;
  }
  lVar27 = (long)(int)uVar25;
  uVar16 = (uint)uVar19;
  if (((int)uVar16 < (int)uVar25) && (pcVar26[uVar19] == '(')) {
    iVar21 = 0;
    do {
      local_7c = (int)uVar19 + 1;
      uVar18 = (ulong)local_7c;
      iVar21 = iVar21 + 1;
      uVar19 = uVar18;
      do {
        if ((iVar21 != 0) && ((int)uVar19 < (int)uVar25)) {
          uVar19 = (ulong)(int)uVar19;
          pbVar23 = (byte *)(pcVar26 + uVar19);
          lVar24 = lVar27 - uVar19;
          while (0x34 < *pbVar23 - 0x28 ||
                 (1L << ((ulong)(*pbVar23 - 0x28) & 0x3f) & 0x10000000000003U) == 0) {
            uVar18 = uVar19 + 1;
            uVar16 = (uint)uVar18;
            local_7c = (int)uVar19 + 1;
            pbVar23 = pbVar23 + 1;
            lVar24 = lVar24 + -1;
            uVar19 = uVar18;
            if (lVar24 == 0) goto LAB_01220de0;
          }
        }
        uVar16 = (uint)uVar18;
        uVar17 = (uint)uVar19;
        if (uVar17 == uVar25) goto LAB_01220de0;
        cVar3 = pcVar26[(int)uVar17];
        if (cVar3 == '\\') {
          iVar15 = 2;
LAB_01220dac:
          local_7c = iVar15 + uVar17;
          uVar18 = (ulong)local_7c;
          uVar19 = uVar18;
        }
        else {
          if (cVar3 == ')') {
            iVar21 = iVar21 + -1;
LAB_01220da8:
            iVar15 = 1;
            goto LAB_01220dac;
          }
          if (cVar3 == '(') {
            iVar21 = iVar21 + 1;
            goto LAB_01220da8;
          }
        }
        uVar16 = (uint)uVar18;
        iVar15 = (int)uVar19;
      } while ((iVar21 != 0) && (iVar15 < (int)uVar25));
    } while ((iVar15 < (int)uVar25) && (pcVar26[iVar15] == '('));
  }
LAB_01220de0:
  uVar19 = (long)(int)uVar16 + 4;
  uVar17 = (uint)uVar19;
  if (((int)uVar25 < (int)uVar17) || (pcVar26[(long)(int)uVar16 + 3] != ',')) {
    uVar19 = (ulong)uVar16;
joined_r0x01220f2c:
    if ((int)uVar16 < (int)uVar25) goto LAB_01220f3c;
LAB_01220f6c:
    uVar18 = uVar19 & 0xffffffff;
    uVar16 = (uint)uVar19;
    if ((int)uVar16 < (int)uVar25) {
LAB_01220f78:
      uVar16 = (uint)uVar18;
      if (pcVar26[(int)uVar16] == '(') {
        iVar21 = 0;
        do {
          local_7c = (int)uVar18 + 1;
          uVar18 = (ulong)local_7c;
          iVar21 = iVar21 + 1;
          uVar19 = uVar18;
          do {
            if ((iVar21 != 0) && ((int)uVar18 < (int)uVar25)) {
              uVar18 = (ulong)(int)uVar18;
              pbVar23 = (byte *)(pcVar26 + uVar18);
              lVar24 = lVar27 - uVar18;
              while (0x34 < *pbVar23 - 0x28 ||
                     (1L << ((ulong)(*pbVar23 - 0x28) & 0x3f) & 0x10000000000003U) == 0) {
                uVar19 = uVar18 + 1;
                uVar16 = (uint)uVar19;
                local_7c = (int)uVar18 + 1;
                pbVar23 = pbVar23 + 1;
                lVar24 = lVar24 + -1;
                uVar18 = uVar19;
                if (lVar24 == 0) goto LAB_01221068;
              }
            }
            uVar16 = (uint)uVar19;
            uVar17 = (uint)uVar18;
            if (uVar17 == uVar25) goto LAB_01221068;
            cVar3 = pcVar26[(int)uVar17];
            if (cVar3 == '\\') {
              iVar15 = 2;
LAB_01221034:
              local_7c = iVar15 + uVar17;
              uVar18 = (ulong)local_7c;
              uVar19 = uVar18;
            }
            else {
              if (cVar3 == ')') {
                iVar21 = iVar21 + -1;
LAB_01221030:
                iVar15 = 1;
                goto LAB_01221034;
              }
              if (cVar3 == '(') {
                iVar21 = iVar21 + 1;
                goto LAB_01221030;
              }
            }
            uVar16 = (uint)uVar19;
            iVar15 = (int)uVar18;
          } while ((iVar21 != 0) && (iVar15 < (int)uVar25));
        } while ((iVar15 < (int)uVar25) && (pcVar26[iVar15] == '('));
      }
    }
  }
  else {
    local_7c = uVar17;
    if (((int)uVar17 < (int)uVar25) && ((pcVar26[uVar19] == ' ' || (pcVar26[uVar19] == '\t')))) {
      local_7c = uVar16 + 5;
      uVar19 = (ulong)local_7c;
    }
    uVar16 = (uint)uVar19;
    if ((int)uVar16 < (int)uVar25) {
      if (pcVar26[(int)uVar16] != '(') goto joined_r0x01220f2c;
      iVar21 = 0;
      uVar18 = uVar19 & 0xffffffff;
      do {
        local_7c = (int)uVar18 + 1;
        uVar19 = (ulong)local_7c;
        iVar21 = iVar21 + 1;
        uVar18 = uVar19;
        do {
          if ((iVar21 != 0) && ((int)uVar18 < (int)uVar25)) {
            uVar18 = (ulong)(int)uVar18;
            pbVar23 = (byte *)(pcVar26 + uVar18);
            lVar24 = lVar27 - uVar18;
            while (0x34 < *pbVar23 - 0x28 ||
                   (1L << ((ulong)(*pbVar23 - 0x28) & 0x3f) & 0x10000000000003U) == 0) {
              uVar19 = uVar18 + 1;
              local_7c = (int)uVar18 + 1;
              pbVar23 = pbVar23 + 1;
              lVar24 = lVar24 + -1;
              uVar18 = uVar19;
              if (lVar24 == 0) goto LAB_01220f34;
            }
          }
          uVar16 = (uint)uVar18;
          if (uVar16 == uVar25) goto LAB_01220f34;
          cVar3 = pcVar26[(int)uVar16];
          if (cVar3 == '\\') {
            iVar15 = 2;
LAB_01220ef4:
            local_7c = iVar15 + uVar16;
            uVar19 = (ulong)local_7c;
            uVar18 = uVar19;
          }
          else {
            if (cVar3 == ')') {
              iVar21 = iVar21 + -1;
LAB_01220ef0:
              iVar15 = 1;
              goto LAB_01220ef4;
            }
            if (cVar3 == '(') {
              iVar21 = iVar21 + 1;
              goto LAB_01220ef0;
            }
          }
          iVar15 = (int)uVar18;
        } while ((iVar21 != 0) && (iVar15 < (int)uVar25));
      } while ((iVar15 < (int)uVar25) && (pcVar26[iVar15] == '('));
    }
LAB_01220f34:
    if ((int)uVar25 <= (int)uVar19) goto LAB_01220f6c;
LAB_01220f3c:
    if ((pcVar26[(int)uVar19] != ' ') && (pcVar26[(int)uVar19] != '\t')) goto LAB_01220f6c;
    local_7c = (int)uVar19 + 1;
    uVar18 = (ulong)local_7c;
    uVar16 = local_7c;
    if ((int)local_7c < (int)uVar25) goto LAB_01220f78;
  }
LAB_01221068:
  uVar2 = *(undefined4 *)((long)param_3 + 0xc);
  local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
  if ((int)uVar25 <= (int)uVar16) {
    return 0;
  }
  uVar19 = FUN_011fa834(&local_78,pcVar26[(int)uVar16],10);
  if ((uVar19 & 1) == 0) {
    return 0;
  }
  uVar19 = (long)(int)local_7c + 1;
  local_7c = (uint)uVar19;
  if ((int)local_7c < (int)uVar25) {
    uVar19 = FUN_011fa834((ulong)&local_78 | 2,pcVar26[uVar19],10);
    if ((uVar19 & 1) == 0) {
      uVar19 = (ulong)local_7c;
      goto LAB_012210e4;
    }
    local_78._0_2_ = local_78._2_2_ + (ushort)local_78 * 10;
    uVar19 = (ulong)(local_7c + 1);
    if ((int)(local_7c + 1) < (int)uVar25) goto LAB_012210f0;
LAB_0122111c:
    bVar7 = false;
    uVar16 = (uint)uVar19;
    sVar8 = (ushort)local_78;
  }
  else {
LAB_012210e4:
    if ((int)uVar25 <= (int)uVar19) goto LAB_0122111c;
LAB_012210f0:
    if ((pcVar26[(int)uVar19] != ' ') && (pcVar26[(int)uVar19] != '\t')) goto LAB_0122111c;
    uVar16 = (int)uVar19 + 1;
    uVar19 = (ulong)uVar16;
    bVar7 = true;
    sVar8 = (ushort)local_78;
  }
  if (((int)uVar16 < (int)uVar25) && (uVar16 = (uint)uVar19, pcVar26[(int)uVar16] == '(')) {
    iVar21 = 0;
    do {
      uVar19 = (ulong)((int)uVar19 + 1);
      bVar7 = false;
      iVar21 = iVar21 + 1;
      uVar18 = uVar19;
      do {
        if ((iVar21 != 0) && ((int)uVar19 < (int)uVar25)) {
          uVar19 = (ulong)(int)uVar19;
          pbVar23 = (byte *)(pcVar26 + uVar19);
          lVar24 = lVar27 - uVar19;
          while (0x34 < *pbVar23 - 0x28 ||
                 (1L << ((ulong)(*pbVar23 - 0x28) & 0x3f) & 0x10000000000003U) == 0) {
            uVar19 = uVar19 + 1;
            uVar16 = (uint)uVar19;
            pbVar23 = pbVar23 + 1;
            lVar24 = lVar24 + -1;
            uVar18 = uVar19;
            if (lVar24 == 0) goto joined_r0x01221238;
          }
        }
        uVar16 = (uint)uVar18;
        uVar17 = (uint)uVar19;
        if (uVar17 == uVar25) goto joined_r0x01221238;
        cVar3 = pcVar26[(int)uVar17];
        if (cVar3 == '\\') {
          iVar15 = 2;
LAB_012211f4:
          uVar19 = (ulong)(iVar15 + uVar17);
          uVar18 = uVar19;
        }
        else {
          if (cVar3 == ')') {
            iVar21 = iVar21 + -1;
            iVar15 = 1;
            bVar7 = true;
            goto LAB_012211f4;
          }
          if (cVar3 == '(') {
            bVar7 = false;
            iVar21 = iVar21 + 1;
            iVar15 = 1;
            goto LAB_012211f4;
          }
        }
        uVar16 = (uint)uVar18;
        iVar15 = (int)uVar19;
      } while ((iVar21 != 0) && (iVar15 < (int)uVar25));
    } while ((iVar15 < (int)uVar25) && (pcVar26[iVar15] == '('));
  }
joined_r0x01221238:
  if (!bVar7) {
    return 0;
  }
  if ((int)(uVar25 - uVar16) < 3) {
    return 0;
  }
  psVar1 = (short *)(pcVar26 + (int)uVar16);
  if (*psVar1 == 0x614a && (char)psVar1[1] == 'n') {
    bVar7 = false;
    local_80 = 1;
  }
  else if (*psVar1 == 0x6546 && (char)psVar1[1] == 'b') {
    local_80 = 2;
    bVar7 = true;
  }
  else if (*psVar1 == 0x614d && (char)psVar1[1] == 'r') {
    bVar7 = false;
    local_80 = 3;
  }
  else if (*psVar1 == 0x7041 && (char)psVar1[1] == 'r') {
    bVar7 = false;
    local_80 = 4;
  }
  else if (*psVar1 == 0x614d && (char)psVar1[1] == 'y') {
    bVar7 = false;
    local_80 = 5;
  }
  else if (*psVar1 == 0x754a && (char)psVar1[1] == 'n') {
    bVar7 = false;
    local_80 = 6;
  }
  else if (*psVar1 == 0x754a && (char)psVar1[1] == 'l') {
    bVar7 = false;
    local_80 = 7;
  }
  else if (*psVar1 == 0x7541 && (char)psVar1[1] == 'g') {
    bVar7 = false;
    local_80 = 8;
  }
  else if (*psVar1 == 0x6553 && (char)psVar1[1] == 'p') {
    bVar7 = false;
    local_80 = 9;
  }
  else if (*psVar1 == 0x634f && (char)psVar1[1] == 't') {
    bVar7 = false;
    local_80 = 10;
  }
  else if (*psVar1 == 0x6f4e && (char)psVar1[1] == 'v') {
    bVar7 = false;
    local_80 = 0xb;
  }
  else {
    bVar7 = false;
    if (*psVar1 != 0x6544 || (char)psVar1[1] != 'c') {
      return 0;
    }
    local_80 = 0xc;
  }
  uVar19 = (long)(int)uVar16 + 3;
  local_7c = (uint)uVar19;
  if (((int)local_7c < (int)uVar25) && ((pcVar26[uVar19] == ' ' || (pcVar26[uVar19] == '\t')))) {
    local_7c = uVar16 + 4;
    uVar19 = (ulong)local_7c;
    bVar14 = true;
  }
  else {
    bVar14 = false;
  }
  uVar16 = (uint)uVar19;
  if (((int)local_7c < (int)uVar25) && (pcVar26[(int)uVar16] == '(')) {
    iVar21 = 0;
    uVar19 = uVar19 & 0xffffffff;
    do {
      local_7c = (int)uVar19 + 1;
      uVar19 = (ulong)local_7c;
      bVar14 = false;
      iVar21 = iVar21 + 1;
      uVar18 = uVar19;
      do {
        if ((iVar21 != 0) && ((int)uVar19 < (int)uVar25)) {
          uVar19 = (ulong)(int)uVar19;
          pbVar23 = (byte *)(pcVar26 + uVar19);
          lVar24 = lVar27 - uVar19;
          while (0x34 < *pbVar23 - 0x28 ||
                 (1L << ((ulong)(*pbVar23 - 0x28) & 0x3f) & 0x10000000000003U) == 0) {
            uVar18 = uVar19 + 1;
            uVar16 = (uint)uVar18;
            local_7c = (int)uVar19 + 1;
            pbVar23 = pbVar23 + 1;
            lVar24 = lVar24 + -1;
            uVar19 = uVar18;
            if (lVar24 == 0) goto joined_r0x012215a4;
          }
        }
        uVar16 = (uint)uVar18;
        uVar17 = (uint)uVar19;
        if (uVar17 == uVar25) goto joined_r0x012215a4;
        cVar3 = pcVar26[(int)uVar17];
        if (cVar3 == '\\') {
          iVar15 = 2;
LAB_01221568:
          local_7c = iVar15 + uVar17;
          uVar19 = (ulong)local_7c;
          uVar18 = uVar19;
        }
        else {
          if (cVar3 == ')') {
            iVar21 = iVar21 + -1;
            iVar15 = 1;
            bVar14 = true;
            goto LAB_01221568;
          }
          if (cVar3 == '(') {
            bVar14 = false;
            iVar21 = iVar21 + 1;
            iVar15 = 1;
            goto LAB_01221568;
          }
        }
        uVar16 = (uint)uVar18;
        iVar15 = (int)uVar19;
      } while ((iVar21 != 0) && (iVar15 < (int)uVar25));
    } while ((iVar15 < (int)uVar25) && (pcVar26[iVar15] == '('));
  }
joined_r0x012215a4:
  if (!bVar14) {
    return 0;
  }
  local_68 = 0;
  local_78 = pcVar26;
  local_70 = uVar25;
  uStack_6c = uVar2;
  uVar19 = FUN_011fa960(&local_68,&local_78,&local_7c);
  if ((uVar19 & 1) == 0) {
    local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
    if (uVar16 == uVar25) {
      return 0;
    }
    local_7c = uVar16;
    uVar19 = FUN_011fa834(&local_78,pcVar26[(int)uVar16],10);
    if ((uVar19 & 1) == 0) {
      return 0;
    }
    lVar27 = (long)(int)local_7c;
    local_7c = (uint)(lVar27 + 1);
    if (local_7c == uVar25) {
      return 0;
    }
    uVar19 = FUN_011fa834((ulong)&local_78 | 2,pcVar26[lVar27 + 1],10);
    if ((uVar19 & 1) == 0) {
      return 0;
    }
    local_7c = local_7c + 1;
    uVar25 = (uint)local_78._2_2_ + (uint)(ushort)local_78 * 10 + 0x76c;
  }
  else {
    uVar25 = (uint)local_68._6_2_ +
             ((uint)local_68._4_2_ + ((uint)local_68._2_2_ + (uint)(ushort)local_68 * 10) * 10) * 10
    ;
  }
  uVar16 = *(uint *)(param_3 + 1);
  if ((int)uVar16 <= (int)local_7c) {
    return 0;
  }
  lVar27 = *param_3;
  cVar3 = *(char *)(lVar27 + (int)local_7c);
  if ((cVar3 != ' ') && (cVar3 != '\t')) {
    return 0;
  }
  uVar19 = (long)(int)local_7c + 1;
  uVar17 = (uint)uVar19;
  if (((int)uVar17 < (int)uVar16) &&
     ((*(char *)(lVar27 + uVar19) == ' ' || (*(char *)(lVar27 + uVar19) == '\t')))) {
    uVar19 = (ulong)(local_7c + 2);
    uVar17 = local_7c + 2;
  }
  local_7c = uVar17;
  uVar17 = (uint)uVar19;
  if (((int)uVar17 < (int)uVar16) && (*(char *)(lVar27 + (int)uVar17) == '(')) {
    iVar21 = 0;
    uVar19 = uVar19 & 0xffffffff;
    do {
      local_7c = (int)uVar19 + 1;
      uVar18 = (ulong)local_7c;
      iVar21 = iVar21 + 1;
      uVar19 = uVar18;
      do {
        if ((iVar21 != 0) && ((int)uVar19 < (int)uVar16)) {
          uVar19 = (ulong)(int)uVar19;
          pbVar23 = (byte *)(lVar27 + uVar19);
          lVar24 = (long)(int)uVar16 - uVar19;
          while (0x34 < *pbVar23 - 0x28 ||
                 (1L << ((ulong)(*pbVar23 - 0x28) & 0x3f) & 0x10000000000003U) == 0) {
            uVar18 = uVar19 + 1;
            uVar17 = (uint)uVar18;
            local_7c = (int)uVar19 + 1;
            pbVar23 = pbVar23 + 1;
            lVar24 = lVar24 + -1;
            uVar19 = uVar18;
            if (lVar24 == 0) goto LAB_012217ac;
          }
        }
        uVar17 = (uint)uVar18;
        uVar22 = (uint)uVar19;
        if (uVar22 == uVar16) goto LAB_012217ac;
        cVar3 = *(char *)(lVar27 + (int)uVar22);
        if (cVar3 == '\\') {
          iVar15 = 2;
LAB_0122170c:
          local_7c = iVar15 + uVar22;
          uVar18 = (ulong)local_7c;
          uVar19 = uVar18;
        }
        else {
          if (cVar3 == ')') {
            iVar21 = iVar21 + -1;
LAB_01221708:
            iVar15 = 1;
            goto LAB_0122170c;
          }
          if (cVar3 == '(') {
            iVar21 = iVar21 + 1;
            goto LAB_01221708;
          }
        }
        uVar17 = (uint)uVar18;
        iVar15 = (int)uVar19;
      } while ((iVar21 != 0) && (iVar15 < (int)uVar16));
    } while ((iVar15 < (int)uVar16) && (*(char *)(lVar27 + iVar15) == '('));
  }
LAB_012217ac:
  local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
  if (uVar17 == uVar16) {
    return 0;
  }
  uVar19 = FUN_011fa834(&local_78,*(undefined1 *)(lVar27 + (int)uVar17),10);
  if ((uVar19 & 1) == 0) {
    return 0;
  }
  lVar24 = (long)(int)local_7c;
  local_7c = (uint)(lVar24 + 1);
  if (local_7c == uVar16) {
    return 0;
  }
  uVar19 = FUN_011fa834((ulong)&local_78 | 2,*(undefined1 *)(lVar27 + lVar24 + 1),10);
  if ((uVar19 & 1) == 0) {
    return 0;
  }
  lVar24 = (long)(int)local_7c + 1;
  if ((int)uVar16 <= (int)lVar24) {
    return 0;
  }
  if (*(char *)(lVar27 + lVar24) != ':') {
    return 0;
  }
  lVar24 = (long)(int)local_7c + 2;
  sVar9 = (ushort)local_78;
  sVar11 = local_78._2_2_;
  local_7c = (uint)lVar24;
  local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
  if (local_7c == uVar16) {
    return 0;
  }
  uVar19 = FUN_011fa834(&local_78,*(undefined1 *)(lVar27 + lVar24),10);
  if ((uVar19 & 1) == 0) {
    return 0;
  }
  lVar24 = (long)(int)local_7c;
  local_7c = (uint)(lVar24 + 1);
  if (local_7c == uVar16) {
    return 0;
  }
  uVar19 = FUN_011fa834((ulong)&local_78 | 2,*(undefined1 *)(lVar27 + lVar24 + 1),10);
  if ((uVar19 & 1) == 0) {
    return 0;
  }
  sVar10 = (ushort)local_78;
  sVar12 = local_78._2_2_;
  uVar19 = (long)(int)local_7c + 1;
  if (((int)uVar19 < (int)uVar16) && (*(char *)(lVar27 + uVar19) == ':')) {
    lVar24 = (long)(int)local_7c + 2;
    local_7c = (uint)lVar24;
    local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
    if (local_7c == uVar16) {
      return 0;
    }
    uVar19 = FUN_011fa834(&local_78,*(undefined1 *)(lVar27 + lVar24),10);
    if ((uVar19 & 1) == 0) {
      return 0;
    }
    lVar24 = (long)(int)local_7c;
    local_7c = (uint)(lVar24 + 1);
    if (local_7c == uVar16) {
      return 0;
    }
    uVar19 = FUN_011fa834((ulong)&local_78 | 2,*(undefined1 *)(lVar27 + lVar24 + 1),10);
    if ((uVar19 & 1) == 0) {
      return 0;
    }
    uVar4 = local_78._2_2_ + (ushort)local_78 * 10;
    uVar19 = (ulong)(local_7c + 1);
  }
  else {
    uVar4 = 0;
  }
  uVar16 = *(uint *)(param_3 + 1);
  if ((int)uVar16 <= (int)uVar19) {
    return 0;
  }
  lVar24 = *param_3;
  lVar27 = (long)(int)uVar19;
  if ((*(char *)(lVar24 + lVar27) != ' ') && (*(char *)(lVar24 + lVar27) != '\t')) {
    return 0;
  }
  psVar1 = (short *)(lVar24 + lVar27 + 1);
  iVar21 = uVar16 - (int)(lVar27 + 1);
  if (iVar21 < 3) {
    if (iVar21 == 2) goto LAB_01221994;
    if (iVar21 < 1) {
      return 0;
    }
LAB_012219a4:
    cVar3 = (char)*psVar1;
    if ((cVar3 == '-') || (cVar3 == '+')) {
      local_7c = (uint)(lVar27 + 2);
      local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
      if (local_7c == uVar16) {
        return 0;
      }
      uVar19 = FUN_011fa834(&local_78,*(undefined1 *)(lVar24 + lVar27 + 2),10);
      if ((uVar19 & 1) == 0) {
        return 0;
      }
      lVar27 = (long)(int)local_7c;
      local_7c = (uint)(lVar27 + 1);
      if (local_7c == uVar16) {
        return 0;
      }
      uVar19 = FUN_011fa834((ulong)&local_78 | 2,*(undefined1 *)(lVar24 + lVar27 + 1),10);
      if ((uVar19 & 1) == 0) {
        return 0;
      }
      lVar27 = (long)(int)local_7c;
      sVar20 = (ushort)local_78;
      sVar13 = local_78._2_2_;
      local_7c = (uint)(lVar27 + 1);
      local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
      if (local_7c == uVar16) {
        return 0;
      }
      uVar19 = FUN_011fa834(&local_78,*(undefined1 *)(lVar24 + lVar27 + 1),10);
      if ((uVar19 & 1) == 0) {
        return 0;
      }
      lVar27 = (long)(int)local_7c;
      local_7c = (uint)(lVar27 + 1);
      if (local_7c == uVar16) {
        return 0;
      }
      uVar19 = FUN_011fa834((ulong)&local_78 | 2,*(undefined1 *)(lVar24 + lVar27 + 1),10);
      if ((uVar19 & 1) == 0) {
        return 0;
      }
      iVar15 = (short)(sVar13 + sVar20 * 10) * 0x3c +
               (int)(short)(local_78._2_2_ + (ushort)local_78 * 10);
      iVar21 = -iVar15;
      if (cVar3 != '-') {
        iVar21 = iVar15;
      }
    }
    else {
      if (iVar21 < 3) {
        return 0;
      }
      if (*psVar1 == 0x4445 && (char)psVar1[1] == 'T') {
        iVar21 = -0xf0;
      }
      else if ((*psVar1 == 0x5345 && (char)psVar1[1] == 'T') ||
              (*psVar1 == 0x4443 && (char)psVar1[1] == 'T')) {
        iVar21 = -300;
      }
      else if ((*psVar1 == 0x5343 && (char)psVar1[1] == 'T') ||
              (*psVar1 == 0x444d && (char)psVar1[1] == 'T')) {
        iVar21 = -0x168;
      }
      else if ((*psVar1 == 0x534d && (char)psVar1[1] == 'T') ||
              (*psVar1 == 0x4450 && (char)psVar1[1] == 'T')) {
        iVar21 = -0x1a4;
      }
      else {
        if (*psVar1 != 0x5350 || (char)psVar1[1] != 'T') {
          return 0;
        }
        iVar21 = -0x1e0;
      }
    }
  }
  else {
    if (*psVar1 != 0x4d47 || (char)psVar1[1] != 'T') {
LAB_01221994:
      if (*psVar1 != 0x5455) goto LAB_012219a4;
    }
    iVar21 = 0;
  }
  if (0 < sVar8) {
    if ((!bVar7) ||
       ((uVar16 = uVar25 * 0x5c29 + 0x510, 0xa2 < (uVar16 * 0x1000 & 0xffff | uVar16 >> 4 & 0xfff)
        && (((uVar25 & 3) != 0 || ((uVar25 + ((int)(short)uVar25 / 100) * -100 & 0xffff) == 0))))))
    {
      sVar20 = *(short *)(&DAT_00321898 + (ulong)local_80 * 2);
    }
    else {
      sVar20 = 0x1d;
      local_80 = 2;
    }
    if (sVar8 <= sVar20) {
      uVar5 = sVar11 + sVar9 * 10;
      if (0x17 < uVar5) {
        return 0;
      }
      uVar6 = sVar12 + sVar10 * 10;
      if (0x3b < uVar6) {
        return 0;
      }
      if (uVar4 < 0x3c) {
        param_1[3] = uVar5;
        *param_1 = (short)uVar25;
        param_1[1] = (short)local_80;
        param_1[2] = sVar8;
        param_1[4] = uVar6;
        param_1[5] = uVar4;
        param_1[6] = 0;
        *param_2 = iVar21;
        return 1;
      }
      return 0;
    }
  }
  return 0;
}

