// rea decompile_all
// name: FUN_00fc3334
// address: 0xfc3334
// body: available
// range: 0xfc3334-0xfc36c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_00fc3334(long param_1,byte *param_2,int param_3,int param_4,uint param_5,char param_6)

{
  char cVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  short *psVar8;
  uint uVar9;
  byte *pbVar10;
  char cVar11;
  size_t __n;
  short *psVar12;
  short *psVar13;
  
  __n = (size_t)param_3;
  iVar3 = (int)((uint)(byte)(&DAT_002fed8a)[*param_2] + param_3) % 0x17;
  psVar8 = *(short **)(param_1 + 0x1d8 + (long)iVar3 * 8);
  if (psVar8 != (short *)0x0) {
    do {
      pbVar6 = *(byte **)(psVar8 + 0x18);
      if (pbVar6 != (byte *)0x0) {
        if (0 < param_3) {
          pbVar7 = param_2;
          pbVar10 = pbVar6;
          uVar9 = param_3 + 1;
          do {
            if ((ulong)*pbVar10 == 0) {
              cVar11 = '\0';
              cVar1 = (&DAT_002fed8a)[*pbVar7];
LAB_00fc3410:
              if (cVar11 != cVar1) goto LAB_00fc33ac;
              break;
            }
            cVar11 = (&DAT_002fed8a)[*pbVar10];
            cVar1 = (&DAT_002fed8a)[*pbVar7];
            if (cVar11 != cVar1) goto LAB_00fc3410;
            pbVar10 = pbVar10 + 1;
            pbVar7 = pbVar7 + 1;
            uVar9 = uVar9 - 1;
          } while (1 < uVar9);
        }
        if (pbVar6[__n] == 0) {
          if (psVar8 == (short *)0x0) {
            uVar9 = 0;
            psVar12 = (short *)0x0;
          }
          else {
            psVar13 = (short *)0x0;
            uVar5 = 0;
            do {
              if (param_4 == -2) {
                if (*(long *)(psVar8 + 0xc) == 0) {
                  uVar9 = 0;
                  if (*(long *)(psVar8 + 0x10) != 0) {
                    uVar9 = 6;
                  }
                }
                else {
                  uVar9 = 6;
                }
              }
              else {
                sVar2 = *psVar8;
                if ((sVar2 < 0) || (sVar2 == param_4)) {
                  uVar9 = 4;
                  if (sVar2 != param_4) {
                    uVar9 = 1;
                  }
                  if (((ushort)psVar8[1] & 3) == (param_5 & 0xff)) {
                    uVar9 = uVar9 | 2;
                  }
                  else {
                    uVar9 = (((uint)(ushort)psVar8[1] & param_5 & 0xff) >> 1 & 1) + uVar9;
                  }
                }
                else {
                  uVar9 = 0;
                }
              }
              psVar12 = psVar8;
              if (uVar9 <= uVar5) {
                psVar12 = psVar13;
              }
              psVar8 = *(short **)(psVar8 + 8);
              if (uVar9 <= uVar5) {
                uVar9 = uVar5;
              }
              psVar13 = psVar12;
              uVar5 = uVar9;
            } while (psVar8 != (short *)0x0);
          }
          goto LAB_00fc3430;
        }
      }
LAB_00fc33ac:
      psVar8 = *(short **)(psVar8 + 0x1c);
    } while (psVar8 != (short *)0x0);
  }
  uVar9 = 0;
  psVar12 = (short *)0x0;
LAB_00fc3430:
  if (param_6 != '\0') goto LAB_00fc3438;
  if ((psVar12 != (short *)0x0) && ((*(byte *)(param_1 + 0x2e) >> 5 & 1) == 0)) {
    bVar4 = false;
    goto LAB_00fc35f4;
  }
  psVar8 = *(short **)(&DAT_0146b720 + (long)iVar3 * 8);
  if (psVar8 != (short *)0x0) {
LAB_00fc34d8:
    pbVar6 = *(byte **)(psVar8 + 0x18);
    if (pbVar6 == (byte *)0x0) goto LAB_00fc34d0;
    if (0 < param_3) {
      pbVar7 = param_2;
      pbVar10 = pbVar6;
      uVar9 = param_3 + 1;
      do {
        if ((ulong)*pbVar10 == 0) {
          cVar11 = '\0';
          cVar1 = (&DAT_002fed8a)[*pbVar7];
LAB_00fc3534:
          if (cVar11 != cVar1) goto LAB_00fc34d0;
          break;
        }
        cVar11 = (&DAT_002fed8a)[*pbVar10];
        cVar1 = (&DAT_002fed8a)[*pbVar7];
        if (cVar11 != cVar1) goto LAB_00fc3534;
        pbVar10 = pbVar10 + 1;
        pbVar7 = pbVar7 + 1;
        uVar9 = uVar9 - 1;
      } while (1 < uVar9);
    }
    if (pbVar6[__n] != 0) goto LAB_00fc34d0;
    uVar5 = 0;
    while (uVar9 = uVar5, psVar8 != (short *)0x0) {
      if (param_4 == -2) {
        if (*(long *)(psVar8 + 0xc) == 0) {
          uVar5 = 0;
          if (*(long *)(psVar8 + 0x10) != 0) {
            uVar5 = 6;
          }
        }
        else {
          uVar5 = 6;
        }
      }
      else {
        sVar2 = *psVar8;
        if ((sVar2 < 0) || (sVar2 == param_4)) {
          uVar5 = 4;
          if (sVar2 != param_4) {
            uVar5 = 1;
          }
          if (((ushort)psVar8[1] & 3) == (param_5 & 0xff)) {
            uVar5 = uVar5 | 2;
          }
          else {
            uVar5 = ((param_5 & 0xff & (uint)(ushort)psVar8[1]) >> 1 & 1) + uVar5;
          }
        }
        else {
          uVar5 = 0;
        }
      }
      psVar13 = psVar8;
      if (uVar5 <= uVar9) {
        psVar13 = psVar12;
      }
      psVar8 = *(short **)(psVar8 + 8);
      psVar12 = psVar13;
      if (uVar5 <= uVar9) {
        uVar5 = uVar9;
      }
    }
    goto LAB_00fc3438;
  }
  bVar4 = false;
LAB_00fc35f0:
  if (psVar12 == (short *)0x0) {
    return (short *)0x0;
  }
LAB_00fc35f4:
  if (*(long *)(psVar12 + 0x10) != 0) {
    return psVar12;
  }
  if (!(bVar4 || *(long *)(psVar12 + 0xc) != 0)) {
    return (short *)0x0;
  }
  return psVar12;
LAB_00fc34d0:
  psVar8 = *(short **)(psVar8 + 0x1c);
  if (psVar8 == (short *)0x0) goto LAB_00fc35e4;
  goto LAB_00fc34d8;
LAB_00fc35e4:
  uVar9 = 0;
LAB_00fc3438:
  bVar4 = param_6 != '\0';
  if ((param_6 != '\0') && (uVar9 < 6)) {
    psVar12 = (short *)FUN_00fb9b4c(param_1,__n + 0x49);
    if (psVar12 == (short *)0x0) {
      return (short *)0x0;
    }
    *psVar12 = (short)param_4;
    *(short **)(psVar12 + 0x18) = psVar12 + 0x24;
    psVar12[1] = (ushort)param_5 & 0xff;
    memcpy(psVar12 + 0x24,param_2,__n);
    *(undefined1 *)(*(long *)(psVar12 + 0x18) + __n) = 0;
    FUN_0103da3c(param_1 + 0x1d8,psVar12);
    bVar4 = true;
    goto LAB_00fc35f4;
  }
  goto LAB_00fc35f0;
}

