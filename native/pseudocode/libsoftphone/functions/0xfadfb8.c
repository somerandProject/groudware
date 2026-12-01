// rea decompile_all
// name: FUN_00fadfb8
// address: 0xfadfb8
// body: available
// range: 0xfadfb8-0xfae30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fadfb8(byte *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  char *pcVar5;
  byte *pbVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  uint uVar11;
  byte *pbVar12;
  long lVar13;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  bVar1 = *param_1;
  if (bVar1 == 0) {
    cVar7 = '\0';
    pcVar5 = "SQLITE_";
LAB_00fae11c:
    pbVar6 = param_1;
    if (cVar7 != (&DAT_002fed8a)[(byte)*pcVar5]) goto LAB_00fae134;
  }
  else {
    if ((bVar1 & 0xdf) != 0x53) {
      pcVar9 = &DAT_002fed8a + bVar1;
      pcVar5 = "SQLITE_";
LAB_00fae118:
      cVar7 = *pcVar9;
      goto LAB_00fae11c;
    }
    bVar1 = param_1[1];
    if (bVar1 == 0) {
      cVar7 = '\0';
      pcVar5 = "QLITE_";
      goto LAB_00fae11c;
    }
    if ((bVar1 & 0xdf) != 0x51) {
      pcVar9 = &DAT_002fed8a + bVar1;
      pcVar5 = "QLITE_";
      goto LAB_00fae118;
    }
    bVar1 = param_1[2];
    if (bVar1 == 0) {
      cVar7 = '\0';
      pcVar5 = "LITE_";
      goto LAB_00fae11c;
    }
    if ((bVar1 & 0xdf) != 0x4c) {
      pcVar9 = &DAT_002fed8a + bVar1;
      pcVar5 = "LITE_";
      goto LAB_00fae118;
    }
    bVar1 = param_1[3];
    if (bVar1 == 0) {
      cVar7 = '\0';
      pcVar5 = "ITE_";
      goto LAB_00fae11c;
    }
    if ((bVar1 & 0xdf) != 0x49) {
      pcVar9 = &DAT_002fed8a + bVar1;
      pcVar5 = "ITE_";
      goto LAB_00fae118;
    }
    bVar1 = param_1[4];
    if (bVar1 == 0) {
      cVar7 = '\0';
      pcVar5 = "TE_";
      goto LAB_00fae11c;
    }
    if ((bVar1 & 0xdf) != 0x54) {
      pcVar9 = &DAT_002fed8a + bVar1;
      pcVar5 = "TE_";
      goto LAB_00fae118;
    }
    bVar1 = param_1[5];
    if (bVar1 == 0) {
      cVar7 = '\0';
      pcVar5 = "E_";
      goto LAB_00fae11c;
    }
    if ((bVar1 & 0xdf) != 0x45) {
      pcVar9 = &DAT_002fed8a + bVar1;
      pcVar5 = "E_";
      goto LAB_00fae118;
    }
    bVar1 = param_1[6];
    if (bVar1 == 0) {
      cVar7 = '\0';
      pcVar5 = "_";
      goto LAB_00fae11c;
    }
    if (bVar1 != 0x5f) {
      pcVar9 = &DAT_002fed8a + bVar1;
      pcVar5 = "_";
      goto LAB_00fae118;
    }
  }
  pbVar6 = param_1 + 7;
LAB_00fae134:
  uVar8 = 0xffffffff;
  pbVar12 = pbVar6;
  uVar3 = 0;
  do {
    uVar11 = uVar3;
    bVar1 = *pbVar12;
    uVar8 = uVar8 + 1;
    pbVar12 = pbVar12 + 1;
    uVar3 = uVar11 + 1;
  } while (bVar1 != 0);
  uVar8 = uVar8 & 0x3fffffff;
  bVar4 = uVar8 == 0;
  if (param_1 != (byte *)0x0) {
    if (uVar8 == 0) {
      uVar10 = 0;
      bVar4 = true;
    }
    else {
      lVar13 = (ulong)((uVar11 & 0x3fffffff) - 1) + 1;
      uVar10 = (ulong)uVar8;
      pcVar5 = "ENABLE_RTREE";
      pbVar12 = pbVar6;
      do {
        if ((ulong)*pbVar12 == 0) {
          cVar7 = '\0';
          cVar2 = (&DAT_002fed8a)[(byte)*pcVar5];
LAB_00fae1d0:
          if (cVar7 != cVar2) goto LAB_00fae1f4;
          break;
        }
        cVar7 = (&DAT_002fed8a)[*pbVar12];
        cVar2 = (&DAT_002fed8a)[(byte)*pcVar5];
        if (cVar7 != cVar2) goto LAB_00fae1d0;
        pbVar12 = pbVar12 + 1;
        pcVar5 = pcVar5 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    if (((&DAT_002feeb6)[(byte)"ENABLE_RTREE"[uVar10]] & 0x46) == 0) {
      return 1;
    }
LAB_00fae1f4:
    if (param_1 != (byte *)0x0) {
      if (bVar4) {
        bVar4 = true;
      }
      else {
        lVar13 = (ulong)(uVar8 - 1) + 1;
        pcVar5 = "SYSTEM_MALLOC";
        pbVar12 = pbVar6;
        do {
          if ((ulong)*pbVar12 == 0) {
            cVar7 = '\0';
            cVar2 = (&DAT_002fed8a)[(byte)*pcVar5];
LAB_00fae254:
            if (cVar7 != cVar2) goto LAB_00fae278;
            break;
          }
          cVar7 = (&DAT_002fed8a)[*pbVar12];
          cVar2 = (&DAT_002fed8a)[(byte)*pcVar5];
          if (cVar7 != cVar2) goto LAB_00fae254;
          pbVar12 = pbVar12 + 1;
          pcVar5 = pcVar5 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      if (((&DAT_002feeb6)[(byte)"SYSTEM_MALLOC"[uVar10]] & 0x46) == 0) {
        return 1;
      }
LAB_00fae278:
      if (param_1 != (byte *)0x0) {
        if (!bVar4) {
          lVar13 = (ulong)(uVar8 - 1) + 1;
          pcVar5 = "THREADSAFE=1";
          do {
            if ((ulong)*pbVar6 == 0) {
              cVar7 = '\0';
              cVar2 = (&DAT_002fed8a)[(byte)*pcVar5];
LAB_00fae2cc:
              if (cVar7 != cVar2) {
                return 0;
              }
              break;
            }
            cVar7 = (&DAT_002fed8a)[*pbVar6];
            cVar2 = (&DAT_002fed8a)[(byte)*pcVar5];
            if (cVar7 != cVar2) goto LAB_00fae2cc;
            pbVar6 = pbVar6 + 1;
            pcVar5 = pcVar5 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
        if (((&DAT_002feeb6)[(byte)"THREADSAFE=1"[uVar10]] & 0x46) == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

