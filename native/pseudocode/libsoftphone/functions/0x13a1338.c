// rea decompile_all
// name: FUN_013a1338
// address: 0x13a1338
// body: available
// range: 0x13a1338-0x13a15ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a15fc to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_013a1338(undefined8 param_1,uint *param_2,long *param_3)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  long lVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  byte *local_38;
  
  *(undefined1 *)((long)param_3 + 0x33) = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  *(undefined4 *)(param_3 + 3) = 0xff00;
  *param_3 = (long)param_2;
  puVar9 = param_2 + 1;
  uVar12 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar12 = *(ulong *)(param_2 + 1);
    puVar9 = param_2 + 3;
    pbVar1 = (byte *)(uVar12 + (long)puVar9);
  }
  else {
    pbVar1 = (byte *)((long)puVar9 + uVar12);
  }
  if (uVar12 == 0) {
    pcVar7 = (char *)0x0;
  }
  else if (*puVar9 == 0) {
    uVar4 = puVar9[1];
    if (((byte)uVar4 & 0xfd) == 1) {
      pbVar17 = (byte *)((long)puVar9 + 5);
      pbVar10 = pbVar17;
      do {
        local_38 = pbVar10 + 1;
        bVar2 = *pbVar10;
        pbVar10 = local_38;
      } while (bVar2 != 0);
      uVar6 = FUN_013a32d0(&local_38,pbVar1);
      uVar12 = 0;
      uVar13 = 0;
      *(undefined4 *)(param_3 + 5) = uVar6;
      pbVar10 = local_38;
      pbVar14 = local_38;
      do {
        pbVar11 = pbVar10;
        if (pbVar14 == pbVar1) {
          fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
          fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pbVar15 = pbVar14 + 1;
        bVar2 = *pbVar14;
        pbVar10 = pbVar11 + 1;
        uVar3 = uVar12 & 0x3f;
        uVar12 = uVar12 + 7;
        uVar13 = ((ulong)bVar2 & 0x7f) << uVar3 | uVar13;
        pbVar14 = pbVar15;
      } while ((char)bVar2 < '\0');
      uVar16 = (uint)(-1L << (uVar12 & 0x3f));
      if (((int)uVar12 - 7U < 0x39 & bVar2 >> 6) == 0) {
        uVar16 = 0;
      }
      *(uint *)((long)param_3 + 0x2c) = (uint)uVar13 | uVar16;
      if ((byte)uVar4 == 1) {
        local_38 = pbVar11 + 2;
        *(byte *)((long)param_3 + 0x32) = *pbVar15;
        bVar2 = *pbVar17;
      }
      else {
        local_38 = pbVar10;
        uVar5 = FUN_013a32d0(&local_38,pbVar1);
        *(undefined1 *)((long)param_3 + 0x32) = uVar5;
        bVar2 = *pbVar17;
      }
      if (bVar2 == 0x7a) {
        FUN_013a32d0(&local_38,pbVar1);
LAB_013a14e0:
        switch(*pbVar17) {
        case 0x42:
          *(undefined1 *)((long)param_3 + 0x33) = 1;
          break;
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x51:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x5f:
        case 0x60:
        case 0x61:
        case 0x62:
        case 99:
        case 100:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0x6c:
        case 0x6d:
        case 0x6e:
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
        case 0x77:
        case 0x78:
        case 0x79:
          break;
        case 0x4c:
          pbVar17 = pbVar17 + 1;
          *(byte *)((long)param_3 + 0x19) = *local_38;
          local_38 = local_38 + 1;
          goto LAB_013a14e0;
        case 0x50:
          bVar2 = *local_38;
          *(byte *)((long)param_3 + 0x1a) = bVar2;
          *(char *)((long)param_3 + 0x1b) = (char)(local_38 + 1) - (char)param_2;
          local_38 = local_38 + 1;
          lVar8 = FUN_013a2fbc(param_1,&local_38,pbVar1,bVar2,0);
          param_3[4] = lVar8;
          pbVar17 = pbVar17 + 1;
          goto LAB_013a14e0;
        case 0x52:
          pbVar17 = pbVar17 + 1;
          *(byte *)(param_3 + 3) = *local_38;
          local_38 = local_38 + 1;
          goto LAB_013a14e0;
        case 0x53:
          *(undefined1 *)(param_3 + 6) = 1;
          pbVar17 = pbVar17 + 1;
          goto LAB_013a14e0;
        case 0x7a:
          goto code_r0x013a1588;
        default:
          if (*pbVar17 == 0) goto LAB_013a1598;
        }
        pbVar17 = pbVar17 + 1;
        goto LAB_013a14e0;
      }
LAB_013a1598:
      pcVar7 = (char *)0x0;
      param_3[1] = (long)pbVar1 - *param_3;
      param_3[2] = (long)local_38;
    }
    else {
      pcVar7 = "CIE version is not 1 or 3";
    }
  }
  else {
    pcVar7 = "CIE ID is not zero";
  }
  return pcVar7;
code_r0x013a1588:
  *(undefined1 *)((long)param_3 + 0x31) = 1;
  pbVar17 = pbVar17 + 1;
  goto LAB_013a14e0;
}

