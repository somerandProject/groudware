// rea decompile_all
// name: FUN_01207180
// address: 0x1207180
// body: available
// range: 0x1207180-0x12077ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01207708) */
/* WARNING: Removing unreachable block (ram,0x0120771c) */

void FUN_01207180(long param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong uVar15;
  long lVar16;
  void *pvVar17;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  undefined8 uVar21;
  char *local_c0;
  int local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a4 [4];
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  char *local_70;
  int local_68;
  
  uVar20 = *(uint *)(param_2 + 1);
  lVar5 = *param_2;
  if (uVar20 == 0) {
    return;
  }
  uVar9 = 0;
  do {
    if (*(char *)(lVar5 + uVar9) == '/') goto LAB_012071d0;
    uVar9 = uVar9 + 1;
  } while (uVar20 != uVar9);
  uVar9 = (ulong)uVar20;
LAB_012071d0:
  iVar3 = (int)uVar9;
  if (uVar20 - iVar3 == 0) {
    return;
  }
  uVar20 = (uVar20 - iVar3) - 1;
  lVar7 = (long)iVar3;
  lVar8 = lVar5 + lVar7 + 1;
  if (uVar20 == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
    do {
      if (*(char *)(lVar8 + uVar13) == ';') goto LAB_0120722c;
      uVar13 = uVar13 + 1;
    } while (uVar20 != uVar13);
    uVar13 = (ulong)uVar20;
  }
LAB_0120722c:
  uVar11 = (uint)uVar13;
  lVar10 = (long)(int)uVar11;
  pcVar18 = (char *)(lVar8 + lVar10);
  if (uVar20 - uVar11 == 0) {
    uVar20 = 0;
  }
  else {
    uVar20 = (uVar20 - uVar11) - 1;
    if (uVar20 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      do {
        uVar2 = (uint)*(byte *)(lVar7 + lVar10 + lVar5 + 2 + uVar15);
        if ((uVar2 != 0x20 && 3 < uVar2 - 9) && (uVar2 == 0x20 || uVar2 - 9 != 4))
        goto LAB_01207298;
        uVar15 = uVar15 + 1;
      } while (uVar20 != uVar15);
      uVar15 = (ulong)uVar20;
    }
LAB_01207298:
    pcVar18 = pcVar18 + (long)(int)uVar15 + 1;
    uVar20 = uVar20 - (int)uVar15;
  }
  if (iVar3 == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    do {
      uVar2 = (uint)*(byte *)(lVar5 + uVar15);
      if ((uVar2 != 0x20 && 3 < uVar2 - 9) && (uVar2 == 0x20 || uVar2 - 9 != 4)) goto LAB_012072d4;
      uVar15 = uVar15 + 1;
    } while ((uVar9 & 0xffffffff) != uVar15);
    uVar15 = uVar9 & 0xffffffff;
  }
LAB_012072d4:
  iVar12 = (int)uVar15;
  local_70 = (char *)(lVar5 + iVar12);
  local_68 = (iVar3 - iVar12) + 1;
  lVar16 = iVar12 - lVar7;
  pbVar6 = (byte *)(lVar7 + lVar5 + -1);
  do {
    if (lVar16 == 0) {
      local_68 = 0;
      break;
    }
    pbVar14 = pbVar6 + -1;
    bVar1 = *pbVar6;
    local_68 = local_68 + -1;
    lVar16 = lVar16 + 1;
    pbVar6 = pbVar14;
  } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
  if (uVar11 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      uVar2 = (uint)*(byte *)(lVar8 + uVar9);
      if ((uVar2 != 0x20 && 3 < uVar2 - 9) && (uVar2 == 0x20 || uVar2 - 9 != 4)) goto LAB_01207358;
      uVar9 = uVar9 + 1;
    } while ((uVar13 & 0xffffffff) != uVar9);
    uVar9 = uVar13 & 0xffffffff;
  }
LAB_01207358:
  iVar12 = (int)uVar9;
  iVar3 = ~uVar11 + iVar12;
  lVar16 = iVar12 - lVar10;
  pbVar6 = (byte *)(lVar5 + lVar7 + lVar10);
  do {
    if (lVar16 == 0) {
      return;
    }
    pbVar14 = pbVar6 + -1;
    bVar1 = *pbVar6;
    iVar3 = iVar3 + 1;
    lVar16 = lVar16 + 1;
    pbVar6 = pbVar14;
  } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
  if ((local_68 != 0) && (iVar3 != 0)) {
    local_80 = 0;
    local_78 = 0;
    local_a0 = (undefined1 *)((long)&uStack_98 + 4);
    local_90 = (undefined1 *)((long)&uStack_88 + 4);
    uStack_98 = 0;
    uStack_88 = 0;
                    /* try { // try from 012073c0 to 012073e3 has its CatchHandler @ 012077ac */
    FUN_0121cc9c(&local_a0,&local_70);
    local_68 = -iVar3;
    local_70 = (char *)(lVar8 + iVar12);
    FUN_0121cc9c(&local_90,&local_70);
    local_a8 = 0;
    local_b0 = local_a4;
    local_a4[0] = '\0';
    if (uVar20 != 0) {
      do {
        uVar9 = 0;
        do {
          if (pcVar18[uVar9] == '=') {
            uVar11 = (uint)uVar9;
            goto LAB_01207448;
          }
          uVar9 = uVar9 + 1;
        } while (uVar20 != uVar9);
        uVar11 = uVar20;
LAB_01207448:
        lVar8 = (long)(int)uVar11;
        pcVar19 = pcVar18 + lVar8;
        iVar3 = uVar11 + 1;
        lVar5 = lVar8;
        do {
          if (lVar5 == 0) {
            iVar3 = 0;
            break;
          }
          iVar3 = iVar3 + -1;
          lVar7 = lVar5 + -1;
          lVar5 = lVar5 + -1;
        } while ((byte)pcVar18[lVar7] == 0x20 || (byte)pcVar18[lVar7] - 9 < 5);
        if (uVar20 - uVar11 == 0) {
          local_c0 = (char *)0x0;
          local_b8 = 0;
          uVar20 = 0;
        }
        else {
          uVar20 = (uVar20 - uVar11) - 1;
          if (uVar20 == 0) {
            uVar11 = 0;
          }
          else {
            uVar9 = 0;
            do {
              uVar11 = (uint)(byte)pcVar19[uVar9 + 1];
              if ((uVar11 != 0x20 && 3 < uVar11 - 9) && (uVar11 == 0x20 || uVar11 - 9 != 4)) {
                uVar11 = (uint)uVar9;
                goto LAB_012074e0;
              }
              uVar9 = uVar9 + 1;
            } while (uVar20 != uVar9);
            uVar11 = uVar20;
          }
LAB_012074e0:
          lVar5 = (long)(int)uVar11;
          uVar20 = uVar20 - uVar11;
          local_c0 = pcVar19 + lVar5 + 1;
          if (uVar20 == 0) {
            uVar11 = 0;
LAB_012075dc:
            lVar7 = (long)(int)uVar11;
            iVar12 = uVar20 - uVar11;
            pcVar19 = local_c0 + lVar7;
            local_b8 = uVar11 + 1;
            do {
              if (lVar7 == 0) {
                local_b8 = 0;
                break;
              }
              lVar10 = lVar7 + lVar5 + lVar8;
              lVar7 = lVar7 + -1;
              local_b8 = local_b8 + -1;
            } while (((byte)pcVar18[lVar10] == 0x20) || ((byte)pcVar18[lVar10] - 9 < 5));
          }
          else {
            if (*local_c0 != '\"') {
              if (*local_c0 == ';') {
                lVar7 = 0;
              }
              else {
                lVar7 = 0;
                do {
                  if ((ulong)uVar20 - 1 == lVar7) {
                    uVar11 = uVar20;
                    goto LAB_012075dc;
                  }
                  lVar10 = lVar7 + lVar5 + lVar8 + 2;
                  lVar7 = lVar7 + 1;
                } while (pcVar18[lVar10] != ';');
              }
              uVar11 = (uint)lVar7;
              goto LAB_012075dc;
            }
            uVar20 = uVar20 - 1;
            local_c0 = local_c0 + 1;
            if (uVar20 == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = 0;
              do {
                if (local_c0[uVar9] == '\"') goto LAB_01207580;
                uVar9 = uVar9 + 1;
              } while (uVar20 != uVar9);
              uVar9 = (ulong)uVar20;
            }
LAB_01207580:
            local_b8 = (int)uVar9;
            uVar20 = uVar20 - local_b8;
            if (uVar20 == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = 0;
              do {
                if (pcVar18[uVar9 + lVar5 + local_b8 + lVar8 + 2] == ';') goto LAB_012075c4;
                uVar9 = uVar9 + 1;
              } while (uVar20 != uVar9);
              uVar9 = (ulong)uVar20;
            }
LAB_012075c4:
            iVar12 = uVar20 - (int)uVar9;
            pcVar19 = local_c0 + (long)(int)uVar9 + (long)local_b8;
          }
          if (iVar12 == 0) {
            uVar20 = 0;
          }
          else {
            uVar20 = iVar12 - 1;
            if (uVar20 == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = 0;
              do {
                uVar11 = (uint)(byte)pcVar19[uVar9 + 1];
                if ((uVar11 != 0x20 && 3 < uVar11 - 9) && (uVar11 == 0x20 || uVar11 - 9 != 4))
                goto LAB_01207670;
                uVar9 = uVar9 + 1;
              } while (uVar20 != uVar9);
              uVar9 = (ulong)uVar20;
            }
LAB_01207670:
            pcVar19 = pcVar19 + (long)(int)uVar9 + 1;
            uVar20 = uVar20 - (int)uVar9;
          }
        }
        local_a8 = 0;
        *local_b0 = '\0';
                    /* try { // try from 0120768c to 012076b7 has its CatchHandler @ 012077e4 */
        FUN_01208198(&local_b0,&local_c0);
        local_70 = "";
        if (local_b0 != (char *)0x0) {
          local_70 = local_b0;
        }
        local_68 = local_a8;
        uVar4 = FUN_0121b4a8(&local_70);
                    /* try { // try from 012076c4 to 012076cf has its CatchHandler @ 012077b4 */
        local_70 = pcVar18;
        local_68 = iVar3;
        lVar5 = FUN_00a5efbc(&local_80,&local_70);
        lVar8 = *(long *)(lVar5 + 8);
        *(undefined8 *)(lVar5 + 8) = uVar4;
        if (*(int *)(lVar8 + -4) != 0) {
          pvVar17 = (void *)(lVar8 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar17);
          if (iVar3 == 1) {
            operator_delete__(pvVar17);
          }
        }
        pcVar18 = pcVar19;
      } while (uVar20 != 0);
    }
    FUN_0121c688(&local_a0,param_1);
    FUN_0121c688(&local_90,param_1 + 0x10);
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    uVar21 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = local_80;
    *(undefined8 *)(param_1 + 0x28) = local_78;
    local_80 = uVar4;
    local_78 = uVar21;
    FUN_0121c4d4(&local_b0);
    FUN_006a769c(&local_80);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_a0);
  }
  return;
}

