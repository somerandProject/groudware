// rea decompile_all
// name: FUN_00f8d584
// address: 0xf8d584
// body: available
// range: 0xf8d584-0xf8da5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f8d584(long param_1,char *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long *plVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  undefined8 uVar16;
  long *plVar17;
  undefined4 local_70 [2];
  undefined4 local_68;
  
  if (*(char *)(param_1 + 0xc) == '\x01') {
    plVar7 = *(long **)(param_1 + 0x20);
    lVar11 = *(long *)(param_1 + 0x38);
    lVar13 = *plVar7;
    *plVar7 = lVar11 + plVar7[7];
    plVar7[7] = lVar13 - lVar11;
  }
  if (*param_2 == '>') {
    plVar17 = (long *)0x0;
    param_2 = param_2 + 1;
    plVar7 = (long *)(*(long *)(param_1 + 0x10) + -0x10);
    *(long **)(param_1 + 0x10) = plVar7;
  }
  else {
    plVar17 = *(long **)(param_3 + 0x78);
    plVar7 = (long *)*plVar17;
  }
  if ((*(uint *)(plVar7 + 1) & 0x1f) == 6) {
    lVar11 = *plVar7;
  }
  else {
    lVar11 = 0;
  }
  uVar16 = 1;
  pcVar4 = param_2;
  do {
    switch(*pcVar4) {
    case 'L':
    case 'f':
switchD_00f8d68c_caseD_4c:
      pcVar4 = pcVar4 + 1;
      break;
    case 'S':
      if ((lVar11 == 0) || (*(char *)(lVar11 + 8) == '&')) {
        *(undefined **)(param_3 + 0x20) = &DAT_002741fb;
        *(undefined8 *)(param_3 + 0x2c) = 0xffffffffffffffff;
        puVar8 = &DAT_0027d1fc;
        puVar6 = &DAT_002741fb;
      }
      else {
        lVar13 = *(long *)(lVar11 + 0x18);
        lVar14 = *(long *)(lVar13 + 0x68);
        puVar6 = &DAT_002a666f;
        if (lVar14 != 0) {
          puVar6 = (undefined *)(lVar14 + 0x18);
        }
        *(undefined **)(param_3 + 0x20) = puVar6;
        uVar5 = *(undefined8 *)(lVar13 + 0x28);
        puVar8 = &DAT_002ab5fb;
        if ((int)uVar5 != 0) {
          puVar8 = &DAT_002cacfc;
        }
        *(undefined8 *)(param_3 + 0x2c) = uVar5;
      }
      *(undefined **)(param_3 + 0x18) = puVar8;
      FUN_00f9459c(param_3 + 0x38,puVar6,0x3c);
      pcVar4 = pcVar4 + 1;
      break;
    case 'l':
      if (plVar17 == (long *)0x0) {
        *(undefined4 *)(param_3 + 0x28) = 0xffffffff;
        pcVar4 = pcVar4 + 1;
      }
      else if ((*(byte *)((long)plVar17 + 0x42) >> 1 & 1) == 0) {
        *(undefined4 *)(param_3 + 0x28) = 0xffffffff;
        pcVar4 = pcVar4 + 1;
      }
      else {
        lVar13 = *(long *)(*(long *)(*(long *)*plVar17 + 0x18) + 0x48);
        if (lVar13 == 0) {
          *(undefined4 *)(param_3 + 0x28) = 0xffffffff;
          pcVar4 = pcVar4 + 1;
        }
        else {
          pcVar4 = pcVar4 + 1;
          *(undefined4 *)(param_3 + 0x28) =
               *(undefined4 *)
                (lVar13 + ((plVar17[5] - *(long *)(*(long *)(*(long *)*plVar17 + 0x18) + 0x38)) *
                           0x40000000 + -0x100000000 >> 0x1e));
        }
      }
      break;
    case 'n':
      if (plVar17 == (long *)0x0) goto switchD_00f8d750_caseD_9;
      if ((*(ushort *)((long)plVar17 + 0x42) >> 8 & 1) == 0) {
        if ((*(ushort *)((long)plVar17 + 0x42) >> 5 & 1) != 0) {
switchD_00f8d750_caseD_9:
          *(undefined8 *)(param_3 + 0x10) = 0;
LAB_00f8d664:
          *(undefined4 **)(param_3 + 0x10) = &DAT_002bc31a;
          *(undefined8 *)(param_3 + 8) = 0;
          goto switchD_00f8d68c_caseD_4c;
        }
        puVar10 = (undefined8 *)plVar17[2];
        if ((*(ushort *)((long)puVar10 + 0x42) >> 1 & 1) == 0) goto switchD_00f8d750_caseD_9;
        if ((*(ushort *)((long)puVar10 + 0x42) >> 2 & 1) == 0) {
          lVar13 = *(long *)(*(long *)(*(long *)*puVar10 + 0x18) + 0x38);
          iVar3 = (int)((ulong)(puVar10[5] - lVar13) >> 2) + -1;
          uVar2 = *(uint *)(lVar13 + (long)iVar3 * 4);
          uVar1 = uVar2 & 0x3f;
          pcVar15 = "for iterator";
          uVar9 = 0;
          pcVar12 = "for iterator";
          switch(uVar1) {
          case 6:
          case 7:
          case 0xc:
            break;
          case 8:
          case 10:
            uVar9 = 1;
            break;
          default:
            goto switchD_00f8d750_caseD_9;
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
            uVar9 = (ulong)(uVar1 - 7);
            break;
          case 0x19:
            uVar9 = 0x12;
            break;
          case 0x1a:
            uVar9 = 0x13;
            break;
          case 0x1c:
            uVar9 = 4;
            break;
          case 0x1d:
            uVar9 = 0x16;
            break;
          case 0x1f:
            uVar9 = 5;
            break;
          case 0x20:
            uVar9 = 0x14;
            break;
          case 0x21:
            uVar9 = 0x15;
            break;
          case 0x24:
          case 0x25:
            lVar13 = FUN_00f8e030(*(long *)(*(long *)*puVar10 + 0x18),iVar3,uVar2 >> 6 & 0xff,
                                  (undefined8 *)(param_3 + 8));
            *(long *)(param_3 + 0x10) = lVar13;
            if (lVar13 != 0) goto switchD_00f8d68c_caseD_4c;
            goto LAB_00f8d664;
          case 0x29:
            goto switchD_00f8d750_caseD_29;
          }
          pcVar12 = (char *)(*(long *)(*(long *)(param_1 + 0x18) + uVar9 * 8 + 0xe0) + 0x18);
          goto LAB_00f8d8a0;
        }
        pcVar12 = "?";
        pcVar15 = "hook";
      }
      else {
        pcVar12 = "__gc";
LAB_00f8d8a0:
        pcVar15 = "metamethod";
      }
switchD_00f8d750_caseD_29:
      *(char **)(param_3 + 8) = pcVar12;
      *(char **)(param_3 + 0x10) = pcVar15;
      pcVar4 = pcVar4 + 1;
      break;
    case 't':
      if (plVar17 == (long *)0x0) {
        *(undefined1 *)(param_3 + 0x37) = 0;
        pcVar4 = pcVar4 + 1;
      }
      else {
        pcVar4 = pcVar4 + 1;
        *(byte *)(param_3 + 0x37) = *(byte *)((long)plVar17 + 0x42) & 0x20;
      }
      break;
    case 'u':
      if (lVar11 == 0) {
        *(undefined1 *)(param_3 + 0x34) = 0;
LAB_00f8d7f0:
        *(undefined2 *)(param_3 + 0x35) = 0x100;
        pcVar4 = pcVar4 + 1;
      }
      else {
        *(undefined1 *)(param_3 + 0x34) = *(undefined1 *)(lVar11 + 10);
        if (*(char *)(lVar11 + 8) == '&') goto LAB_00f8d7f0;
        pcVar4 = pcVar4 + 1;
        *(undefined1 *)(param_3 + 0x36) = *(undefined1 *)(*(long *)(lVar11 + 0x18) + 0xb);
        *(undefined1 *)(param_3 + 0x35) = *(undefined1 *)(*(long *)(lVar11 + 0x18) + 10);
      }
      break;
    default:
      if (*pcVar4 == '\0') {
        pcVar4 = strchr(param_2,0x66);
        if (pcVar4 != (char *)0x0) {
          plVar17 = *(long **)(param_1 + 0x10);
          lVar13 = *plVar7;
          plVar17[1] = plVar7[1];
          *plVar17 = lVar13;
          *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x10;
        }
        if (*(char *)(param_1 + 0xc) == '\x01') {
          plVar7 = *(long **)(param_1 + 0x20);
          lVar13 = *(long *)(param_1 + 0x38);
          lVar14 = *plVar7;
          *plVar7 = lVar13 + plVar7[7];
          plVar7[7] = lVar14 - lVar13;
        }
        pcVar4 = strchr(param_2,0x4c);
        if (pcVar4 != (char *)0x0) {
          if ((lVar11 == 0) || (*(char *)(lVar11 + 8) == '&')) {
            lVar11 = *(long *)(param_1 + 0x10);
            *(undefined4 *)(lVar11 + 8) = 0;
            *(long *)(param_1 + 0x10) = lVar11 + 0x10;
          }
          else {
            lVar13 = *(long *)(*(long *)(lVar11 + 0x18) + 0x48);
            uVar5 = FUN_00fa0f30(param_1);
            puVar10 = *(undefined8 **)(param_1 + 0x10);
            *puVar10 = uVar5;
            *(undefined4 *)(puVar10 + 1) = 0x45;
            *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x10;
            local_68 = 1;
            local_70[0] = 1;
            if (0 < *(int *)(*(long *)(lVar11 + 0x18) + 0x1c)) {
              lVar14 = 0;
              do {
                FUN_00fa0df8(param_1,uVar5,(long)*(int *)(lVar13 + lVar14 * 4),local_70);
                lVar14 = lVar14 + 1;
              } while (lVar14 < *(int *)(*(long *)(lVar11 + 0x18) + 0x1c));
            }
          }
        }
        return uVar16;
      }
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case '_':
    case '`':
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'e':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 'k':
    case 'm':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
    case 's':
      uVar16 = 0;
      pcVar4 = pcVar4 + 1;
    }
  } while( true );
}

