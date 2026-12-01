// rea decompile_all
// name: FUN_010f03b8
// address: 0x10f03b8
// body: available
// range: 0x10f03b8-0x10f0813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f03b8(long param_1,uint param_2,long *param_3,long *param_4)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long local_70;
  int local_68;
  
  uVar12 = *(uint *)(param_4 + 1);
  lVar10 = *param_4;
  if (uVar12 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if ((*(char *)(lVar10 + uVar11) == '\t') || (*(char *)(lVar10 + uVar11) == ' '))
      goto LAB_010f041c;
      uVar11 = uVar11 + 1;
    } while (uVar12 != uVar11);
    uVar11 = (ulong)uVar12;
  }
LAB_010f041c:
  iVar8 = (int)uVar11;
  if (iVar8 != (int)param_3[1]) {
    return;
  }
  lVar21 = (long)iVar8;
  while (lVar21 != 0) {
    bVar2 = *(byte *)(lVar10 + -1 + lVar21);
    bVar3 = *(byte *)(*param_3 + -1 + lVar21);
    lVar21 = lVar21 + -1;
    uVar7 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar7 = (uint)bVar2;
    }
    uVar17 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar17 = (uint)bVar3;
    }
    if (uVar7 != uVar17) {
      return;
    }
  }
  lVar10 = lVar10 + iVar8;
  iVar8 = uVar12 - iVar8;
  if (iVar8 == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0;
    uVar11 = 2;
    do {
      uVar19 = (long)(int)uVar11 - 1;
      if (*(char *)(lVar10 + iVar14) ==
          "Xmpp::Jingle::IqContentReplace::doFinish"[(long)(int)uVar11 + 0x28]) {
        if (iVar14 == iVar8 + -1) {
          return;
        }
        iVar14 = iVar14 + 1;
        uVar19 = 2;
      }
      uVar11 = uVar19 & 0xffffffff;
    } while ((int)uVar19 != 0);
  }
  uVar12 = iVar8 - iVar14;
  if (uVar12 != 0) {
    lVar10 = lVar10 + iVar14;
    do {
      uVar11 = 0;
      bVar5 = false;
      do {
        cVar4 = *(char *)(lVar10 + uVar11);
        if (bVar5) {
          if (cVar4 == '\"') {
            bVar6 = *(char *)(lVar10 + uVar11 + -1) != '\\';
          }
          else {
            bVar6 = false;
          }
        }
        else {
          if (cVar4 == ',') goto LAB_010f0564;
          bVar6 = cVar4 == '\"';
        }
        bVar5 = (bool)(bVar5 ^ bVar6);
        uVar11 = uVar11 + 1;
      } while (uVar12 != uVar11);
      uVar11 = (ulong)uVar12;
LAB_010f0564:
      iVar8 = (int)uVar11;
      if (iVar8 == 0) {
        uVar7 = 0;
        lVar21 = 0;
        iVar14 = 0;
        uVar19 = 0;
      }
      else {
        uVar19 = 0;
        do {
          if (*(char *)(lVar10 + uVar19) == '=') goto LAB_010f05a4;
          uVar19 = uVar19 + 1;
        } while ((uVar11 & 0xffffffff) != uVar19);
        uVar19 = uVar11 & 0xffffffff;
LAB_010f05a4:
        iVar14 = (int)uVar19;
        iVar18 = iVar8;
        if (iVar14 + 1 < iVar8) {
          iVar18 = iVar14 + 1;
        }
        lVar21 = (long)iVar18;
        uVar7 = iVar8 - iVar18;
        if (iVar14 == 0) {
          uVar19 = 0;
        }
        else {
          uVar11 = 0;
          uVar19 = uVar19 & 0xffffffff;
          do {
            uVar17 = (uint)*(byte *)(lVar10 + uVar11);
            if ((uVar17 != 0x20 && 3 < uVar17 - 9) && (uVar17 == 0x20 || uVar17 - 9 != 4)) {
              uVar19 = uVar11 & 0xffffffff;
              break;
            }
            uVar11 = uVar11 + 1;
          } while (uVar19 != uVar11);
        }
      }
      iVar18 = (int)uVar19;
      uVar17 = (iVar14 - iVar18) + 1;
      lVar20 = (long)iVar18 - (long)iVar14;
      pbVar9 = (byte *)(lVar10 + iVar14 + -1);
      do {
        if (lVar20 == 0) {
          uVar17 = 0;
          break;
        }
        pbVar16 = pbVar9 + -1;
        bVar2 = *pbVar9;
        uVar17 = uVar17 - 1;
        lVar20 = lVar20 + 1;
        pbVar9 = pbVar16;
      } while ((bVar2 == 0x20) || (bVar2 - 9 < 5));
      if (uVar7 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        do {
          uVar13 = (uint)*(byte *)(lVar10 + lVar21 + uVar11);
          if ((uVar13 != 0x20 && 3 < uVar13 - 9) && (uVar13 == 0x20 || uVar13 - 9 != 4))
          goto LAB_010f0680;
          uVar11 = uVar11 + 1;
        } while (uVar7 != uVar11);
        uVar11 = (ulong)uVar7;
      }
LAB_010f0680:
      iVar15 = (int)uVar11;
      iVar14 = (uVar7 - iVar15) + 1;
      lVar20 = (long)iVar15 - (long)(int)uVar7;
      pbVar9 = (byte *)(lVar10 + lVar21 + (int)uVar7 + -1);
      do {
        if (lVar20 == 0) {
          iVar14 = 0;
          break;
        }
        pbVar16 = pbVar9 + -1;
        bVar2 = *pbVar9;
        iVar14 = iVar14 + -1;
        lVar20 = lVar20 + 1;
        pbVar9 = pbVar16;
      } while ((bVar2 == 0x20) || (bVar2 - 9 < 5));
      if (param_2 != 0) {
        uVar11 = (ulong)param_2;
        do {
          uVar11 = uVar11 - 1;
          plVar1 = (long *)(param_1 + uVar11 * 0x10);
          lVar20 = *plVar1;
                    /* try { // try from 010f0710 to 010f071b has its CatchHandler @ 010f0814 */
          if ((lVar20 != 0) &&
             (uVar7 = __strlen_chk(lVar20,0xffffffffffffffff),
             uVar17 == (uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)))) {
            uVar19 = (ulong)uVar17;
            do {
              if (uVar19 == 0) {
                local_70 = lVar10 + lVar21 + (long)iVar15;
                local_68 = iVar14;
                FUN_0121cc9c(*(undefined8 *)(param_1 + (uVar11 & 0xffffffff) * 0x10 + 8),&local_70);
                *plVar1 = 0;
                goto LAB_010f0790;
              }
              bVar2 = *(byte *)(lVar10 + iVar18 + -1 + uVar19);
              bVar3 = *(byte *)(lVar20 + -1 + uVar19);
              uVar19 = uVar19 - 1;
              uVar7 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar7 = (uint)bVar2;
              }
              uVar13 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar13 = (uint)bVar3;
              }
            } while (uVar7 == uVar13);
          }
        } while (uVar11 != 0);
      }
LAB_010f0790:
      iVar18 = uVar12 - iVar8;
      iVar14 = 0;
      iVar15 = 0;
      if (iVar18 != 0) {
        uVar11 = 3;
        do {
          uVar19 = (long)(int)uVar11 - 1;
          if (*(char *)(lVar10 + iVar8 + (long)iVar14) ==
              "\nDiscovering transport channel addresses..."[(long)(int)uVar11 + 0x2b]) {
            if (iVar14 == iVar18 + -1) {
              iVar15 = iVar18;
              break;
            }
            iVar14 = iVar14 + 1;
            uVar19 = 3;
          }
          uVar11 = uVar19 & 0xffffffff;
          iVar15 = iVar14;
        } while ((int)uVar19 != 0);
      }
      uVar12 = iVar18 - iVar15;
      lVar10 = lVar10 + iVar8 + (long)iVar15;
    } while (uVar12 != 0);
  }
  return;
}

