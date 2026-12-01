// rea decompile_all
// name: FUN_00f9a7f4
// address: 0xf9a7f4
// body: available
// range: 0xf9a7f4-0xf9be27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9a9c4 to 0xf9c434 FUN_00f9c434 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf9ba00 to 0xf9a540 FUN_00f9a540 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf9ba40 to 0xf9a540 FUN_00f9a540 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf9bb08 to 0xf9a540 FUN_00f9a540 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f9a7f4(uint *param_1,long *param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  char *pcVar12;
  long lVar13;
  byte *pbVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined1 auStack_68 [8];
  
  puVar20 = param_1 + 0x12;
  puVar19 = param_1 + 0x10;
  *(undefined8 *)(*(long *)puVar20 + 8) = 0;
LAB_00f9a850:
  uVar17 = *param_1;
  uVar7 = 0x121;
  switch(uVar17) {
  default:
    if (((&DAT_002fc511)[(int)uVar17] & 1) == 0) {
      plVar8 = *(long **)puVar19;
      lVar13 = *plVar8;
      *plVar8 = lVar13 + -1;
      if (lVar13 == 0) {
        uVar6 = FUN_00fa702c();
      }
      else {
        pbVar14 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar14 + 1);
        uVar6 = (uint)*pbVar14;
      }
      *param_1 = uVar6;
      return (ulong)uVar17;
    }
    goto LAB_00f9b578;
  case 9:
  case 0xb:
  case 0xc:
  case 0x20:
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
      *param_1 = uVar17;
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      *param_1 = (uint)*pbVar14;
    }
    goto LAB_00f9a850;
  case 10:
  case 0xd:
    FUN_00f9be50(param_1);
    goto LAB_00f9a850;
  case 0x22:
  case 0x27:
    plVar8 = *(long **)puVar20;
    lVar13 = plVar8[1];
    uVar15 = plVar8[2];
    uVar7 = lVar13 + 1;
    if (uVar15 < uVar7) {
      if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
      lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
      lVar13 = plVar8[1];
      *plVar8 = lVar10;
      plVar8[2] = uVar15 << 1;
      uVar7 = lVar13 + 1;
    }
    else {
      lVar10 = *plVar8;
    }
    plVar8[1] = uVar7;
    *(char *)(lVar10 + lVar13) = (char)uVar17;
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar6 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar6 = (uint)*pbVar14;
    }
    *param_1 = uVar6;
    if (uVar6 != uVar17) {
      if (0x5b < (int)uVar6) goto LAB_00f9ac34;
LAB_00f9ac84:
      if (uVar6 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_00f9a540(param_1,"unfinished string",0x121);
      }
      if ((uVar6 != 10) && (uVar6 != 0xd)) {
LAB_00f9ac9c:
        plVar8 = *(long **)puVar20;
        lVar13 = plVar8[1];
        uVar15 = plVar8[2];
        uVar7 = lVar13 + 1;
        if (uVar15 < uVar7) {
          if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
          lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
          lVar13 = plVar8[1];
          *plVar8 = lVar10;
          plVar8[2] = uVar15 << 1;
          uVar7 = lVar13 + 1;
        }
        else {
          lVar10 = *plVar8;
        }
        plVar8[1] = uVar7;
        *(char *)(lVar10 + lVar13) = (char)uVar6;
        plVar8 = *(long **)puVar19;
        lVar13 = *plVar8;
        *plVar8 = lVar13 + -1;
        if (lVar13 == 0) {
          uVar6 = FUN_00fa702c();
        }
        else {
          pbVar14 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar14 + 1);
          uVar6 = (uint)*pbVar14;
        }
        *param_1 = uVar6;
switchD_00f9ad8c_caseD_ffffffff:
        uVar6 = *param_1;
        if (uVar6 == uVar17) goto LAB_00f9b3f4;
        if ((int)uVar6 < 0x5c) goto LAB_00f9ac84;
LAB_00f9ac34:
        if (uVar6 != 0x5c) goto LAB_00f9ac9c;
        plVar8 = *(long **)puVar20;
        lVar13 = plVar8[1];
        uVar15 = plVar8[2];
        uVar7 = lVar13 + 1;
        if (uVar15 < uVar7) {
          if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
          lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
          lVar13 = plVar8[1];
          *plVar8 = lVar10;
          plVar8[2] = uVar15 << 1;
          uVar7 = lVar13 + 1;
        }
        else {
          lVar10 = *plVar8;
        }
        plVar8[1] = uVar7;
        *(undefined1 *)(lVar10 + lVar13) = 0x5c;
        plVar8 = *(long **)puVar19;
        lVar13 = *plVar8;
        *plVar8 = lVar13 + -1;
        if (lVar13 == 0) {
          uVar6 = FUN_00fa702c();
        }
        else {
          pbVar14 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar14 + 1);
          uVar6 = (uint)*pbVar14;
        }
        *param_1 = uVar6;
        uVar21 = 7;
        switch(uVar6) {
        default:
          if (((byte)(&DAT_002fc511)[(int)uVar6] >> 1 & 1) == 0) {
            if (uVar6 != 0xffffffff) {
              plVar8 = *(long **)puVar20;
              lVar13 = plVar8[1];
              uVar15 = plVar8[2];
              uVar7 = lVar13 + 1;
              if (uVar15 < uVar7) {
                if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
                lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
                lVar13 = plVar8[1];
                *plVar8 = lVar10;
                plVar8[2] = uVar15 << 1;
                uVar7 = lVar13 + 1;
              }
              else {
                lVar10 = *plVar8;
              }
              plVar8[1] = uVar7;
              *(char *)(lVar10 + lVar13) = (char)uVar6;
              plVar8 = *(long **)puVar19;
              lVar13 = *plVar8;
              *plVar8 = lVar13 + -1;
              if (lVar13 == 0) {
                uVar17 = FUN_00fa702c();
              }
              else {
                pbVar14 = (byte *)plVar8[1];
                plVar8[1] = (long)(pbVar14 + 1);
                uVar17 = (uint)*pbVar14;
              }
              *param_1 = uVar17;
            }
            pcVar12 = "invalid escape sequence";
          }
          else {
            uVar21 = 0;
            uVar16 = 0;
            do {
              if (((byte)(&DAT_002fc511)[(int)uVar6] >> 1 & 1) == 0) break;
              plVar8 = *(long **)puVar20;
              lVar13 = plVar8[1];
              uVar15 = plVar8[2];
              uVar7 = lVar13 + 1;
              if (uVar15 < uVar7) {
                if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
                lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
                lVar13 = plVar8[1];
                *plVar8 = lVar10;
                plVar8[2] = uVar15 << 1;
                uVar7 = lVar13 + 1;
              }
              else {
                lVar10 = *plVar8;
              }
              plVar8[1] = uVar7;
              *(char *)(lVar10 + lVar13) = (char)uVar6;
              plVar8 = *(long **)puVar19;
              uVar21 = (uVar6 + uVar21 * 10) - 0x30;
              lVar13 = *plVar8;
              *plVar8 = lVar13 + -1;
              if (lVar13 == 0) {
                uVar6 = FUN_00fa702c();
              }
              else {
                pbVar14 = (byte *)plVar8[1];
                plVar8[1] = (long)(pbVar14 + 1);
                uVar6 = (uint)*pbVar14;
              }
              uVar16 = uVar16 + 1;
              *param_1 = uVar6;
            } while (uVar16 != 3);
            if ((int)uVar21 < 0x100) {
              *(ulong *)(*(long *)puVar20 + 8) = *(long *)(*(long *)puVar20 + 8) - (ulong)uVar16;
              goto LAB_00f9b304;
            }
            if (uVar6 != 0xffffffff) {
              plVar8 = *(long **)puVar20;
              lVar13 = plVar8[1];
              uVar15 = plVar8[2];
              uVar7 = lVar13 + 1;
              if (uVar15 < uVar7) {
                if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
                lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
                lVar13 = plVar8[1];
                *plVar8 = lVar10;
                plVar8[2] = uVar15 << 1;
                uVar7 = lVar13 + 1;
              }
              else {
                lVar10 = *plVar8;
              }
              plVar8[1] = uVar7;
              *(char *)(lVar10 + lVar13) = (char)uVar6;
              plVar8 = *(long **)puVar19;
              lVar13 = *plVar8;
              *plVar8 = lVar13 + -1;
              if (lVar13 == 0) {
                uVar17 = FUN_00fa702c();
              }
              else {
                pbVar14 = (byte *)plVar8[1];
                plVar8[1] = (long)(pbVar14 + 1);
                uVar17 = (uint)*pbVar14;
              }
              *param_1 = uVar17;
            }
            pcVar12 = "decimal escape too large";
          }
          goto LAB_00f9bb00;
        case 10:
        case 0xd:
          FUN_00f9be50(param_1);
          uVar21 = 10;
          goto LAB_00f9b304;
        case 0x22:
        case 0x27:
        case 0x5c:
          uVar21 = uVar6;
          break;
        case 0x61:
          break;
        case 0x62:
          uVar21 = 8;
          break;
        case 0x66:
          uVar21 = 0xc;
          break;
        case 0x6e:
          uVar21 = 10;
          break;
        case 0x72:
          uVar21 = 0xd;
          break;
        case 0x74:
          uVar21 = 9;
          break;
        case 0x75:
          plVar8 = *(long **)puVar20;
          lVar13 = plVar8[1];
          uVar15 = plVar8[2];
          uVar7 = lVar13 + 1;
          if (uVar15 < uVar7) {
            if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
            lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
            lVar13 = plVar8[1];
            *plVar8 = lVar10;
            plVar8[2] = uVar15 << 1;
            uVar7 = lVar13 + 1;
          }
          else {
            lVar10 = *plVar8;
          }
          plVar8[1] = uVar7;
          *(undefined1 *)(lVar10 + lVar13) = 0x75;
          plVar8 = *(long **)puVar19;
          lVar13 = *plVar8;
          *plVar8 = lVar13 + -1;
          if (lVar13 == 0) {
            uVar6 = FUN_00fa702c();
          }
          else {
            pbVar14 = (byte *)plVar8[1];
            plVar8[1] = (long)(pbVar14 + 1);
            uVar6 = (uint)*pbVar14;
          }
          *param_1 = uVar6;
          if (uVar6 != 0x7b) {
            if (uVar6 != 0xffffffff) {
              plVar8 = *(long **)puVar20;
              lVar13 = plVar8[1];
              uVar15 = plVar8[2];
              uVar7 = lVar13 + 1;
              if (uVar15 < uVar7) {
                if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
                lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
                lVar13 = plVar8[1];
                *plVar8 = lVar10;
                plVar8[2] = uVar15 << 1;
                uVar7 = lVar13 + 1;
              }
              else {
                lVar10 = *plVar8;
              }
              plVar8[1] = uVar7;
              *(char *)(lVar10 + lVar13) = (char)uVar6;
              plVar8 = *(long **)puVar19;
              lVar13 = *plVar8;
              *plVar8 = lVar13 + -1;
              if (lVar13 == 0) {
                uVar17 = FUN_00fa702c();
              }
              else {
                pbVar14 = (byte *)plVar8[1];
                plVar8[1] = (long)(pbVar14 + 1);
                uVar17 = (uint)*pbVar14;
              }
              *param_1 = uVar17;
            }
            pcVar12 = "missing \'{\'";
            goto LAB_00f9bb00;
          }
          plVar8 = *(long **)puVar20;
          lVar13 = plVar8[1];
          uVar15 = plVar8[2];
          uVar7 = lVar13 + 1;
          if (uVar15 < uVar7) {
            if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
            lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
            lVar13 = plVar8[1];
            *plVar8 = lVar10;
            plVar8[2] = uVar15 << 1;
            uVar7 = lVar13 + 1;
          }
          else {
            lVar10 = *plVar8;
          }
          plVar8[1] = uVar7;
          *(undefined1 *)(lVar10 + lVar13) = 0x7b;
          plVar8 = *(long **)puVar19;
          lVar13 = *plVar8;
          *plVar8 = lVar13 + -1;
          if (lVar13 == 0) {
            uVar6 = FUN_00fa702c();
          }
          else {
            pbVar14 = (byte *)plVar8[1];
            plVar8[1] = (long)(pbVar14 + 1);
            uVar6 = (uint)*pbVar14;
          }
          bVar3 = (&DAT_002fc511)[(int)uVar6];
          *param_1 = uVar6;
          if ((bVar3 >> 4 & 1) != 0) {
            iVar4 = FUN_00f93c64(uVar6);
            uVar7 = (ulong)iVar4;
            lVar13 = -4;
            while( true ) {
              plVar8 = *(long **)(param_1 + 0x12);
              uVar6 = *param_1;
              lVar10 = plVar8[1];
              uVar1 = plVar8[2];
              uVar15 = lVar10 + 1;
              if (uVar1 < uVar15) {
                if (0x3ffffffffffffffe < uVar1) goto LAB_00f9ba30;
                lVar9 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar1,uVar1 << 1);
                lVar10 = plVar8[1];
                *plVar8 = lVar9;
                plVar8[2] = uVar1 << 1;
                uVar15 = lVar10 + 1;
              }
              else {
                lVar9 = *plVar8;
              }
              plVar8[1] = uVar15;
              *(char *)(lVar9 + lVar10) = (char)uVar6;
              plVar8 = *(long **)puVar19;
              lVar10 = *plVar8;
              *plVar8 = lVar10 + -1;
              if (lVar10 == 0) {
                uVar6 = FUN_00fa702c();
              }
              else {
                pbVar14 = (byte *)plVar8[1];
                plVar8[1] = (long)(pbVar14 + 1);
                uVar6 = (uint)*pbVar14;
              }
              bVar3 = (&DAT_002fc511)[(int)uVar6];
              *param_1 = uVar6;
              if ((bVar3 >> 4 & 1) == 0) break;
              iVar4 = FUN_00f93c64();
              uVar7 = uVar7 * 0x10 + (long)iVar4;
              lVar13 = lVar13 + -1;
              if (0x10ffff < uVar7) {
                uVar17 = *param_1;
                if (uVar17 != 0xffffffff) {
                  plVar8 = *(long **)puVar20;
                  lVar13 = plVar8[1];
                  uVar15 = plVar8[2];
                  uVar7 = lVar13 + 1;
                  if (uVar15 < uVar7) {
                    if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
                    lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1)
                    ;
                    lVar13 = plVar8[1];
                    *plVar8 = lVar10;
                    plVar8[2] = uVar15 << 1;
                    uVar7 = lVar13 + 1;
                  }
                  else {
                    lVar10 = *plVar8;
                  }
                  plVar8[1] = uVar7;
                  *(char *)(lVar10 + lVar13) = (char)uVar17;
                  plVar8 = *(long **)puVar19;
                  lVar13 = *plVar8;
                  *plVar8 = lVar13 + -1;
                  if (lVar13 == 0) {
                    uVar17 = FUN_00fa702c();
                  }
                  else {
                    pbVar14 = (byte *)plVar8[1];
                    plVar8[1] = (long)(pbVar14 + 1);
                    uVar17 = (uint)*pbVar14;
                  }
                  *param_1 = uVar17;
                }
                pcVar12 = "UTF-8 value too large";
                goto LAB_00f9bb00;
              }
            }
            if (uVar6 != 0x7d) {
              if (uVar6 != 0xffffffff) {
                plVar8 = *(long **)puVar20;
                lVar13 = plVar8[1];
                uVar15 = plVar8[2];
                uVar7 = lVar13 + 1;
                if (uVar15 < uVar7) {
                  if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
                  lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
                  lVar13 = plVar8[1];
                  *plVar8 = lVar10;
                  plVar8[2] = uVar15 << 1;
                  uVar7 = lVar13 + 1;
                }
                else {
                  lVar10 = *plVar8;
                }
                plVar8[1] = uVar7;
                *(char *)(lVar10 + lVar13) = (char)uVar6;
                plVar8 = *(long **)puVar19;
                lVar13 = *plVar8;
                *plVar8 = lVar13 + -1;
                if (lVar13 == 0) {
                  uVar17 = FUN_00fa702c();
                }
                else {
                  pbVar14 = (byte *)plVar8[1];
                  plVar8[1] = (long)(pbVar14 + 1);
                  uVar17 = (uint)*pbVar14;
                }
                *param_1 = uVar17;
              }
              pcVar12 = "missing \'}\'";
              goto LAB_00f9bb00;
            }
            plVar8 = *(long **)puVar19;
            lVar10 = *plVar8;
            *plVar8 = lVar10 + -1;
            if (lVar10 == 0) {
              uVar6 = FUN_00fa702c();
            }
            else {
              pbVar14 = (byte *)plVar8[1];
              plVar8[1] = (long)(pbVar14 + 1);
              uVar6 = (uint)*pbVar14;
            }
            *param_1 = uVar6;
            *(long *)(*(long *)(param_1 + 0x12) + 8) =
                 *(long *)(*(long *)(param_1 + 0x12) + 8) + lVar13;
            iVar4 = FUN_00f93f3c(auStack_68,uVar7);
            if (0 < iVar4) {
              lVar13 = (long)iVar4;
              puVar18 = auStack_68 + (8 - lVar13);
              do {
                plVar8 = *(long **)puVar20;
                uVar2 = *puVar18;
                lVar10 = plVar8[1];
                uVar15 = plVar8[2];
                uVar7 = lVar10 + 1;
                if (uVar15 < uVar7) {
                  if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
                  lVar9 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
                  lVar10 = plVar8[1];
                  *plVar8 = lVar9;
                  plVar8[2] = uVar15 << 1;
                  uVar7 = lVar10 + 1;
                }
                else {
                  lVar9 = *plVar8;
                }
                lVar13 = lVar13 + -1;
                puVar18 = puVar18 + 1;
                plVar8[1] = uVar7;
                *(undefined1 *)(lVar9 + lVar10) = uVar2;
              } while (0 < lVar13);
            }
            goto switchD_00f9ad8c_caseD_ffffffff;
          }
LAB_00f9ba4c:
          if (uVar6 == 0xffffffff) goto LAB_00f9bd18;
          plVar8 = *(long **)puVar20;
          lVar13 = plVar8[1];
          uVar15 = plVar8[2];
          uVar7 = lVar13 + 1;
          if (uVar15 < uVar7) {
            if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
            lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
            lVar13 = plVar8[1];
            *plVar8 = lVar10;
            plVar8[2] = uVar15 << 1;
            uVar7 = lVar13 + 1;
          }
          else {
            lVar10 = *plVar8;
          }
          plVar8[1] = uVar7;
          *(char *)(lVar10 + lVar13) = (char)uVar6;
LAB_00f9bce8:
          plVar8 = *(long **)puVar19;
          lVar13 = *plVar8;
          *plVar8 = lVar13 + -1;
          if (lVar13 == 0) {
            uVar17 = FUN_00fa702c();
          }
          else {
            pbVar14 = (byte *)plVar8[1];
            plVar8[1] = (long)(pbVar14 + 1);
            uVar17 = (uint)*pbVar14;
          }
          *param_1 = uVar17;
          goto LAB_00f9bd18;
        case 0x76:
          uVar21 = 0xb;
          break;
        case 0x78:
          plVar8 = *(long **)puVar20;
          lVar13 = plVar8[1];
          uVar15 = plVar8[2];
          uVar7 = lVar13 + 1;
          if (uVar15 < uVar7) {
            if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
            lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
            lVar13 = plVar8[1];
            *plVar8 = lVar10;
            plVar8[2] = uVar15 << 1;
            uVar7 = lVar13 + 1;
          }
          else {
            lVar10 = *plVar8;
          }
          plVar8[1] = uVar7;
          *(undefined1 *)(lVar10 + lVar13) = 0x78;
          plVar8 = *(long **)puVar19;
          lVar13 = *plVar8;
          *plVar8 = lVar13 + -1;
          if (lVar13 == 0) {
            uVar6 = FUN_00fa702c();
          }
          else {
            pbVar14 = (byte *)plVar8[1];
            plVar8[1] = (long)(pbVar14 + 1);
            uVar6 = (uint)*pbVar14;
          }
          bVar3 = (&DAT_002fc511)[(int)uVar6];
          *param_1 = uVar6;
          if ((bVar3 >> 4 & 1) == 0) goto LAB_00f9ba4c;
          iVar4 = FUN_00f93c64(uVar6);
          plVar8 = *(long **)(param_1 + 0x12);
          uVar6 = *param_1;
          lVar13 = plVar8[1];
          uVar15 = plVar8[2];
          uVar7 = lVar13 + 1;
          if (uVar15 < uVar7) {
            if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
            lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
            lVar13 = plVar8[1];
            *plVar8 = lVar10;
            plVar8[2] = uVar15 << 1;
            uVar7 = lVar13 + 1;
          }
          else {
            lVar10 = *plVar8;
          }
          plVar8[1] = uVar7;
          *(char *)(lVar10 + lVar13) = (char)uVar6;
          plVar8 = *(long **)puVar19;
          lVar13 = *plVar8;
          *plVar8 = lVar13 + -1;
          if (lVar13 == 0) {
            uVar6 = FUN_00fa702c();
          }
          else {
            pbVar14 = (byte *)plVar8[1];
            plVar8[1] = (long)(pbVar14 + 1);
            uVar6 = (uint)*pbVar14;
          }
          bVar3 = (&DAT_002fc511)[(int)uVar6];
          *param_1 = uVar6;
          if ((bVar3 >> 4 & 1) != 0) {
            iVar5 = FUN_00f93c64();
            *(long *)(*(long *)puVar20 + 8) = *(long *)(*(long *)puVar20 + 8) + -2;
            uVar21 = iVar5 + iVar4 * 0x10;
            break;
          }
          if (uVar6 != 0xffffffff) {
            plVar8 = *(long **)puVar20;
            lVar13 = plVar8[1];
            uVar15 = plVar8[2];
            uVar7 = lVar13 + 1;
            if (uVar15 < uVar7) {
              if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
              lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
              lVar13 = plVar8[1];
              *plVar8 = lVar10;
              plVar8[2] = uVar15 << 1;
              uVar7 = lVar13 + 1;
            }
            else {
              lVar10 = *plVar8;
            }
            plVar8[1] = uVar7;
            *(char *)(lVar10 + lVar13) = (char)uVar6;
            goto LAB_00f9bce8;
          }
LAB_00f9bd18:
          pcVar12 = "hexadecimal digit expected";
          goto LAB_00f9bb00;
        case 0x7a:
          *(long *)(*(long *)puVar20 + 8) = *(long *)(*(long *)puVar20 + 8) + -1;
          plVar8 = *(long **)puVar19;
          lVar13 = *plVar8;
          *plVar8 = lVar13 + -1;
          if (lVar13 == 0) {
            uVar6 = FUN_00fa702c();
          }
          else {
            pbVar14 = (byte *)plVar8[1];
            plVar8[1] = (long)(pbVar14 + 1);
            uVar6 = (uint)*pbVar14;
          }
          bVar3 = (&DAT_002fc511)[(int)uVar6];
          *param_1 = uVar6;
          while ((bVar3 >> 3 & 1) != 0) {
            if ((uVar6 == 0xd) || (uVar6 == 10)) {
              FUN_00f9be50(param_1);
              uVar6 = *param_1;
            }
            else {
              plVar8 = *(long **)puVar19;
              lVar13 = *plVar8;
              *plVar8 = lVar13 + -1;
              if (lVar13 == 0) {
                uVar6 = FUN_00fa702c();
              }
              else {
                pbVar14 = (byte *)plVar8[1];
                plVar8[1] = (long)(pbVar14 + 1);
                uVar6 = (uint)*pbVar14;
              }
              *param_1 = uVar6;
            }
            bVar3 = (&DAT_002fc511)[(int)uVar6];
          }
        case 0xffffffff:
          goto switchD_00f9ad8c_caseD_ffffffff;
        }
        plVar8 = *(long **)puVar19;
        lVar13 = *plVar8;
        *plVar8 = lVar13 + -1;
        if (lVar13 == 0) {
          uVar6 = FUN_00fa702c();
        }
        else {
          pbVar14 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar14 + 1);
          uVar6 = (uint)*pbVar14;
        }
        *param_1 = uVar6;
LAB_00f9b304:
        plVar8 = *(long **)puVar20;
        uVar7 = plVar8[1];
        uVar15 = plVar8[2];
        lVar13 = uVar7 - 1;
        plVar8[1] = lVar13;
        if (uVar15 < uVar7) {
          if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
          lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
          lVar13 = plVar8[1];
          *plVar8 = lVar10;
          plVar8[2] = uVar15 << 1;
          uVar7 = lVar13 + 1;
        }
        else {
          lVar10 = *plVar8;
        }
        plVar8[1] = uVar7;
        *(char *)(lVar10 + lVar13) = (char)uVar21;
        goto switchD_00f9ad8c_caseD_ffffffff;
      }
      pcVar12 = "unfinished string";
LAB_00f9bb00:
                    /* WARNING: Subroutine does not return */
      FUN_00f9a540(param_1,pcVar12,0x125);
    }
LAB_00f9b3f4:
    plVar8 = *(long **)puVar20;
    lVar13 = plVar8[1];
    uVar15 = plVar8[2];
    uVar7 = lVar13 + 1;
    if (uVar15 < uVar7) {
      if (0x3ffffffffffffffe < uVar15) {
LAB_00f9ba30:
                    /* WARNING: Subroutine does not return */
        FUN_00f9a540(param_1,"lexical element too long",0);
      }
      lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
      lVar13 = plVar8[1];
      *plVar8 = lVar10;
      plVar8[2] = uVar15 << 1;
      uVar7 = lVar13 + 1;
    }
    else {
      lVar10 = *plVar8;
    }
    plVar8[1] = uVar7;
    *(char *)(lVar10 + lVar13) = (char)uVar17;
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    lVar10 = *(long *)(param_1 + 0xe);
    lVar13 = FUN_00f9d1a4(lVar10,**(long **)(param_1 + 0x12) + 1,
                          (*(long **)(param_1 + 0x12))[1] + -2);
    plVar8 = *(long **)(lVar10 + 0x10);
    *(long **)(lVar10 + 0x10) = plVar8 + 2;
    *plVar8 = lVar13;
    *(uint *)(plVar8 + 1) = *(byte *)(lVar13 + 8) | 0x40;
    puVar11 = (undefined4 *)
              FUN_00fa0eac(lVar10,*(undefined8 *)(param_1 + 0x14),*(long *)(lVar10 + 0x10) + -0x10);
    if (puVar11[2] == 0) {
      *puVar11 = 1;
      puVar11[2] = 1;
      if (0 < *(long *)(*(long *)(lVar10 + 0x18) + 0x18)) {
        FUN_00f90d50(lVar10);
      }
    }
    else {
      lVar13 = *(long *)(puVar11 + 4);
    }
    *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + -0x10;
    *param_2 = lVar13;
    return 0x125;
  case 0x2d:
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 != 0x2d) {
      return 0x2d;
    }
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 == 0x5b) {
      iVar4 = FUN_00f9bf14(param_1);
      *(undefined8 *)(*(long *)(param_1 + 0x12) + 8) = 0;
      if (iVar4 < 0) {
        uVar17 = *param_1;
        goto LAB_00f9a968;
      }
      FUN_00f9c090(param_1,0,iVar4);
      *(undefined8 *)(*(long *)(param_1 + 0x12) + 8) = 0;
    }
    else {
LAB_00f9a968:
      while ((0xe < uVar17 + 1 || ((1 << (ulong)(uVar17 + 1 & 0x1f) & 0x4801U) == 0))) {
        plVar8 = *(long **)puVar19;
        lVar13 = *plVar8;
        *plVar8 = lVar13 + -1;
        if (lVar13 == 0) {
          uVar17 = FUN_00fa702c();
          *param_1 = uVar17;
        }
        else {
          pbVar14 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar14 + 1);
          bVar3 = *pbVar14;
          uVar17 = (uint)bVar3;
          *param_1 = (uint)bVar3;
        }
      }
    }
    goto LAB_00f9a850;
  case 0x2e:
    plVar8 = *(long **)puVar20;
    lVar13 = plVar8[1];
    uVar15 = plVar8[2];
    uVar7 = lVar13 + 1;
    if (uVar15 < uVar7) {
      if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
      lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
      lVar13 = plVar8[1];
      *plVar8 = lVar10;
      plVar8[2] = uVar15 << 1;
      uVar7 = lVar13 + 1;
    }
    else {
      lVar10 = *plVar8;
    }
    plVar8[1] = uVar7;
    *(undefined1 *)(lVar10 + lVar13) = 0x2e;
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 == 0x2e) {
      plVar8 = *(long **)puVar19;
      lVar13 = *plVar8;
      *plVar8 = lVar13 + -1;
      if (lVar13 == 0) {
        uVar17 = FUN_00fa702c();
      }
      else {
        pbVar14 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar14 + 1);
        uVar17 = (uint)*pbVar14;
      }
      *param_1 = uVar17;
      if (uVar17 != 0x2e) {
        return 0x118;
      }
      plVar8 = *(long **)puVar19;
      lVar13 = *plVar8;
      *plVar8 = lVar13 + -1;
      if (lVar13 == 0) {
        uVar17 = FUN_00fa702c();
      }
      else {
        pbVar14 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar14 + 1);
        uVar17 = (uint)*pbVar14;
      }
      *param_1 = uVar17;
      return 0x119;
    }
    if (((byte)(&DAT_002fc511)[(int)uVar17] >> 1 & 1) == 0) {
      return 0x2e;
    }
    break;
  case 0x2f:
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 != 0x2f) {
      return 0x2f;
    }
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    return 0x117;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    break;
  case 0x3a:
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 != 0x3a) {
      return 0x3a;
    }
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    return 0x120;
  case 0x3c:
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 == 0x3c) {
      plVar8 = *(long **)puVar19;
      lVar13 = *plVar8;
      *plVar8 = lVar13 + -1;
      if (lVar13 == 0) {
        uVar17 = FUN_00fa702c();
      }
      else {
        pbVar14 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar14 + 1);
        uVar17 = (uint)*pbVar14;
      }
      *param_1 = uVar17;
      return 0x11e;
    }
    if (uVar17 != 0x3d) {
      return 0x3c;
    }
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    return 0x11c;
  case 0x3d:
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 != 0x3d) {
      return 0x3d;
    }
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    return 0x11a;
  case 0x3e:
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 == 0x3e) {
      plVar8 = *(long **)puVar19;
      lVar13 = *plVar8;
      *plVar8 = lVar13 + -1;
      if (lVar13 == 0) {
        uVar17 = FUN_00fa702c();
      }
      else {
        pbVar14 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar14 + 1);
        uVar17 = (uint)*pbVar14;
      }
      *param_1 = uVar17;
      return 0x11f;
    }
    if (uVar17 != 0x3d) {
      return 0x3e;
    }
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    return 0x11b;
  case 0x5b:
    iVar4 = FUN_00f9bf14(param_1);
    if (-1 < iVar4) {
      FUN_00f9c090(param_1,param_2);
      return 0x125;
    }
    if (iVar4 == -1) {
      return 0x5b;
    }
    pcVar12 = "invalid long string delimiter";
    goto LAB_00f9bb00;
  case 0x7e:
    plVar8 = *(long **)puVar19;
    lVar13 = *plVar8;
    *plVar8 = lVar13 + -1;
    if (lVar13 == 0) {
      uVar17 = FUN_00fa702c();
    }
    else {
      pbVar14 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar14 + 1);
      uVar17 = (uint)*pbVar14;
    }
    *param_1 = uVar17;
    if (uVar17 == 0x3d) {
      plVar8 = *(long **)puVar19;
      lVar13 = *plVar8;
      *plVar8 = lVar13 + -1;
      if (lVar13 == 0) {
        uVar17 = FUN_00fa702c();
      }
      else {
        pbVar14 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar14 + 1);
        uVar17 = (uint)*pbVar14;
      }
      *param_1 = uVar17;
      uVar7 = 0x11d;
    }
    else {
      uVar7 = 0x7e;
    }
  case 0xffffffff:
    goto switchD_00f9a870_caseD_ffffffff;
  }
  uVar7 = FUN_00f9c434(param_1,param_2);
  return uVar7;
LAB_00f9b578:
  plVar8 = *(long **)puVar20;
  lVar13 = plVar8[1];
  uVar15 = plVar8[2];
  uVar7 = lVar13 + 1;
  if (uVar15 < uVar7) {
    if (0x3ffffffffffffffe < uVar15) goto LAB_00f9ba30;
    lVar10 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar15,uVar15 << 1);
    lVar13 = plVar8[1];
    *plVar8 = lVar10;
    plVar8[2] = uVar15 << 1;
    uVar7 = lVar13 + 1;
  }
  else {
    lVar10 = *plVar8;
  }
  plVar8[1] = uVar7;
  *(char *)(lVar10 + lVar13) = (char)uVar17;
  plVar8 = *(long **)puVar19;
  lVar13 = *plVar8;
  *plVar8 = lVar13 + -1;
  if (lVar13 == 0) {
    uVar17 = FUN_00fa702c();
  }
  else {
    pbVar14 = (byte *)plVar8[1];
    plVar8[1] = (long)(pbVar14 + 1);
    uVar17 = (uint)*pbVar14;
  }
  bVar3 = (&DAT_002fc511)[(int)uVar17];
  *param_1 = uVar17;
  if ((bVar3 & 3) == 0) {
    lVar10 = *(long *)(param_1 + 0xe);
    lVar13 = FUN_00f9d1a4(lVar10,**(undefined8 **)(param_1 + 0x12),
                          (*(undefined8 **)(param_1 + 0x12))[1]);
    plVar8 = *(long **)(lVar10 + 0x10);
    *(long **)(lVar10 + 0x10) = plVar8 + 2;
    *plVar8 = lVar13;
    *(uint *)(plVar8 + 1) = *(byte *)(lVar13 + 8) | 0x40;
    puVar11 = (undefined4 *)
              FUN_00fa0eac(lVar10,*(undefined8 *)(param_1 + 0x14),*(long *)(lVar10 + 0x10) + -0x10);
    if (puVar11[2] == 0) {
      *puVar11 = 1;
      puVar11[2] = 1;
      if (0 < *(long *)(*(long *)(lVar10 + 0x18) + 0x18)) {
        FUN_00f90d50(lVar10);
      }
    }
    else {
      lVar13 = *(long *)(puVar11 + 4);
    }
    *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + -0x10;
    *param_2 = lVar13;
    if ((*(char *)(lVar13 + 8) == '\x04') && (*(byte *)(lVar13 + 10) != 0)) {
      uVar7 = (ulong)(*(byte *)(lVar13 + 10) | 0x100);
    }
    else {
      uVar7 = 0x124;
    }
switchD_00f9a870_caseD_ffffffff:
    return uVar7;
  }
  goto LAB_00f9b578;
}

