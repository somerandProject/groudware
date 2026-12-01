// rea decompile_all
// name: FUN_013a34a0
// address: 0x13a34a0
// body: available
// range: 0x13a34a0-0x13a3e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a3c58 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3c90 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3cc8 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3d00 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3d3c to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3d78 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3db4 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3df0 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3e28 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13a3e60 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known pro
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong FUN_013a34a0(byte *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong *puVar12;
  byte *pbVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  undefined1 auVar18 [16];
  ulong local_380 [99];
  byte *local_68;
  
  local_68 = param_1;
  lVar9 = FUN_013a32d0(&local_68,param_1 + 0x14);
  local_380[0] = param_4;
  pbVar6 = local_68 + lVar9;
  if (local_68 < pbVar6) {
    puVar1 = (ulong *)(param_3 + 0xf0);
    puVar2 = (ulong *)(param_3 + 0xe8);
    puVar17 = local_380;
    puVar3 = (ulong *)(param_3 + 0x108);
    puVar4 = (ulong *)(param_3 + 0xf8);
    puVar5 = (ulong *)(param_3 + 0x100);
    pbVar13 = local_68;
    do {
      pbVar11 = pbVar13 + 1;
      local_68 = pbVar11;
      uVar8 = (uint)*pbVar13;
      if (0x91 < uVar8 - 3) {
code_r0x013a3d08:
        fprintf((FILE *)srand,"libunwind: %s - %s\n","evaluateExpression",
                "DWARF opcode not implemented");
        fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar14 = (uint)*pbVar13;
      switch(uVar8) {
      case 3:
      case 0xe:
      case 0xf:
        pbVar11 = pbVar13 + 9;
        uVar10 = *(ulong *)(pbVar13 + 1);
        goto LAB_013a3828;
      case 4:
      case 5:
      case 7:
        goto code_r0x013a3d08;
      case 6:
        puVar12 = (ulong *)*puVar17;
code_r0x013a3750:
        *puVar17 = *puVar12;
        goto LAB_013a3538;
      case 8:
        pbVar11 = pbVar13 + 2;
        uVar10 = (ulong)pbVar13[1];
        goto LAB_013a3828;
      case 9:
        pbVar11 = pbVar13 + 2;
        uVar10 = (ulong)(char)pbVar13[1];
        goto LAB_013a3828;
      case 10:
        pbVar11 = pbVar13 + 3;
        uVar10 = (ulong)*(ushort *)(pbVar13 + 1);
        goto LAB_013a3828;
      case 0xb:
        pbVar11 = pbVar13 + 3;
        uVar10 = (ulong)*(short *)(pbVar13 + 1);
        goto LAB_013a3828;
      case 0xc:
        pbVar11 = pbVar13 + 5;
        uVar10 = (ulong)*(uint *)(pbVar13 + 1);
        goto LAB_013a3828;
      case 0xd:
        pbVar11 = pbVar13 + 5;
        uVar10 = (ulong)*(int *)(pbVar13 + 1);
        goto LAB_013a3828;
      case 0x10:
        uVar15 = FUN_013a32d0(&local_68,pbVar6);
        puVar17 = puVar17 + 1;
        *puVar17 = uVar15;
        goto LAB_013a3538;
      case 0x11:
        uVar15 = 0;
        uVar10 = 0;
        pbVar13 = pbVar11;
        do {
          if (pbVar13 == pbVar6) {
            fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression"
                   );
            fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar13;
          pbVar11 = pbVar11 + 1;
          uVar16 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar10 = ((ulong)bVar7 & 0x7f) << uVar16 | uVar10;
          pbVar13 = pbVar13 + 1;
        } while ((char)bVar7 < '\0');
        uVar16 = -1L << (uVar15 & 0x3f);
        if (((int)uVar15 - 7U < 0x39 & bVar7 >> 6) == 0) {
          uVar16 = 0;
        }
        uVar10 = uVar10 | uVar16;
LAB_013a3828:
        local_68 = pbVar11;
        puVar17 = puVar17 + 1;
        *puVar17 = uVar10;
        goto LAB_013a3538;
      case 0x12:
        uVar15 = *puVar17;
        goto LAB_013a3534;
      case 0x13:
        puVar17 = puVar17 + -1;
        goto LAB_013a3538;
      case 0x14:
        uVar15 = puVar17[-1];
        goto LAB_013a3534;
      case 0x15:
        local_68 = pbVar13 + 2;
        puVar12 = puVar17 + -(ulong)pbVar13[1];
        goto code_r0x013a3530;
      case 0x16:
        auVar18 = NEON_ext(*(undefined1 (*) [16])(puVar17 + -1),*(undefined1 (*) [16])(puVar17 + -1)
                           ,8,1);
        *puVar17 = auVar18._8_8_;
        puVar17[-1] = auVar18._0_8_;
        goto LAB_013a3538;
      case 0x17:
        uVar15 = *puVar17;
        *puVar17 = SUB168(*(undefined1 (*) [16])(puVar17 + -2),8);
        puVar17[-1] = SUB168(*(undefined1 (*) [16])(puVar17 + -2),0);
        puVar17[-2] = uVar15;
        goto LAB_013a3538;
      case 0x18:
        puVar12 = (ulong *)*puVar17;
        puVar17 = puVar17 + -1;
        *puVar17 = *puVar12;
        goto LAB_013a3538;
      case 0x19:
        uVar15 = *puVar17;
        if ((long)uVar15 < 0) goto LAB_013a392c;
        goto LAB_013a3538;
      case 0x1a:
        uVar15 = puVar17[-1] & *puVar17;
        break;
      case 0x1b:
        uVar15 = 0;
        if (*puVar17 != 0) {
          uVar15 = (long)puVar17[-1] / (long)*puVar17;
        }
        break;
      case 0x1c:
        uVar15 = puVar17[-1] - *puVar17;
        break;
      case 0x1d:
        uVar15 = *puVar17;
        lVar9 = 0;
        if (uVar15 != 0) {
          lVar9 = (long)puVar17[-1] / (long)uVar15;
        }
        uVar15 = puVar17[-1] - lVar9 * uVar15;
        break;
      case 0x1e:
        uVar15 = puVar17[-1] * *puVar17;
        break;
      case 0x1f:
        uVar15 = *puVar17;
LAB_013a392c:
        *puVar17 = -uVar15;
        goto LAB_013a3538;
      case 0x20:
        *puVar17 = ~*puVar17;
        goto LAB_013a3538;
      case 0x21:
        uVar15 = puVar17[-1] | *puVar17;
        break;
      case 0x22:
        uVar15 = puVar17[-1] + *puVar17;
        break;
      case 0x23:
        lVar9 = FUN_013a32d0(&local_68,pbVar6);
        *puVar17 = *puVar17 + lVar9;
        goto LAB_013a3538;
      case 0x24:
        uVar15 = puVar17[-1] << (*puVar17 & 0x3f);
        break;
      case 0x25:
        uVar15 = puVar17[-1] >> (*puVar17 & 0x3f);
        break;
      case 0x26:
        uVar15 = (long)puVar17[-1] >> (*puVar17 & 0x3f);
        break;
      case 0x27:
        uVar15 = puVar17[-1] ^ *puVar17;
        break;
      case 0x28:
        puVar12 = puVar17 + -1;
        uVar15 = *puVar17;
        local_68 = pbVar13 + 3;
        puVar17 = puVar12;
        if (uVar15 != 0) {
          local_68 = pbVar13 + 3 + *(short *)(pbVar13 + 1);
        }
        goto LAB_013a3538;
      case 0x29:
        uVar15 = (ulong)(puVar17[-1] == *puVar17);
        break;
      case 0x2a:
        uVar15 = (ulong)(*puVar17 <= puVar17[-1]);
        break;
      case 0x2b:
        uVar15 = (ulong)(*puVar17 < puVar17[-1]);
        break;
      case 0x2c:
        uVar15 = (ulong)(puVar17[-1] <= *puVar17);
        break;
      case 0x2d:
        uVar15 = (ulong)(puVar17[-1] < *puVar17);
        break;
      case 0x2e:
        uVar15 = (ulong)(puVar17[-1] != *puVar17);
        break;
      case 0x2f:
        local_68 = pbVar13 + (long)*(short *)(pbVar13 + 1) + 3;
        goto LAB_013a3538;
      default:
        uVar15 = (ulong)(uVar14 - 0x30);
        goto LAB_013a3534;
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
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
        puVar12 = puVar4;
        if (((uVar14 != 0x6f) && (puVar12 = puVar1, uVar14 != 0x6e)) &&
           (puVar12 = puVar2, uVar14 != 0x6d)) {
          puVar12 = (ulong *)(param_3 + (ulong)(uVar14 - 0x50) * 8);
        }
        goto code_r0x013a3530;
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
      case 0x7a:
      case 0x7b:
      case 0x7c:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x84:
      case 0x85:
      case 0x86:
      case 0x87:
      case 0x88:
      case 0x89:
      case 0x8a:
      case 0x8b:
      case 0x8c:
      case 0x8d:
      case 0x8e:
      case 0x8f:
        uVar15 = 0;
        uVar10 = 0;
        pbVar13 = pbVar11;
        do {
          if (pbVar13 == pbVar6) {
            fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression"
                   );
            fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar13;
          pbVar11 = pbVar11 + 1;
          uVar16 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar10 = ((ulong)bVar7 & 0x7f) << uVar16 | uVar10;
          pbVar13 = pbVar13 + 1;
        } while ((char)bVar7 < '\0');
        uVar16 = -1L << (uVar15 & 0x3f);
        local_68 = pbVar11;
        if (((int)uVar15 - 7U < 0x39 & bVar7 >> 6) == 0) {
          uVar16 = 0;
        }
        puVar12 = puVar5;
        switch(uVar14) {
        case 0x6e:
        case 0x8f:
          puVar12 = puVar4;
          break;
        case 0x6f:
        case 0x90:
          break;
        default:
          if (0x1c < uVar8 - 0x70) {
            fprintf((FILE *)srand,"libunwind: %s - %s\n","getRegister","unsupported arm64 register")
            ;
            fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (ulong)(uVar8 - 0x70) * 8);
          break;
        case 0x8d:
          puVar12 = puVar2;
          break;
        case 0x8e:
          puVar12 = puVar1;
          break;
        case 0x92:
          puVar12 = puVar3;
        }
        uVar15 = *puVar12 + (uVar10 | uVar16);
        goto LAB_013a3534;
      case 0x90:
        uVar8 = FUN_013a32d0(&local_68,pbVar6);
        puVar12 = puVar5;
        switch(uVar8) {
        default:
          if (0x1c < uVar8) {
            fprintf((FILE *)srand,"libunwind: %s - %s\n","getRegister","unsupported arm64 register")
            ;
            fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (ulong)uVar8 * 8);
          break;
        case 0x1d:
          puVar12 = puVar2;
          break;
        case 0x1e:
          puVar12 = puVar1;
          break;
        case 0x22:
          puVar12 = puVar3;
          break;
        case 0xfffffffe:
        case 0x1f:
          puVar12 = puVar4;
          break;
        case 0xffffffff:
        case 0x20:
          break;
        }
code_r0x013a3530:
        uVar15 = *puVar12;
        goto LAB_013a3534;
      case 0x91:
        fprintf((FILE *)srand,"libunwind: %s - %s\n","evaluateExpression",
                "DW_OP_fbreg not implemented");
        fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x92:
        uVar8 = FUN_013a32d0(&local_68,pbVar6);
        uVar15 = 0;
        uVar10 = 0;
        pbVar13 = local_68;
        pbVar11 = local_68;
        do {
          if (pbVar11 == pbVar6) {
            fprintf((FILE *)srand,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression"
                   );
            fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar11;
          pbVar13 = pbVar13 + 1;
          uVar16 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar10 = ((ulong)bVar7 & 0x7f) << uVar16 | uVar10;
          pbVar11 = pbVar11 + 1;
        } while ((char)bVar7 < '\0');
        uVar16 = -1L << (uVar15 & 0x3f);
        local_68 = pbVar13;
        if (((int)uVar15 - 7U < 0x39 & bVar7 >> 6) == 0) {
          uVar16 = 0;
        }
        puVar12 = puVar5;
        switch(uVar8) {
        default:
          if (0x1c < uVar8) {
            fprintf((FILE *)srand,"libunwind: %s - %s\n","getRegister","unsupported arm64 register")
            ;
            fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (ulong)uVar8 * 8);
          break;
        case 0x1d:
          puVar12 = puVar2;
          break;
        case 0x1e:
          puVar12 = puVar1;
          break;
        case 0x22:
          puVar12 = puVar3;
          break;
        case 0xfffffffe:
        case 0x1f:
          puVar12 = puVar4;
          break;
        case 0xffffffff:
        case 0x20:
          break;
        }
        uVar15 = *puVar12 + (uVar10 | uVar16);
LAB_013a3534:
        puVar17[1] = uVar15;
        puVar17 = puVar17 + 1;
        goto LAB_013a3538;
      case 0x93:
        fprintf((FILE *)srand,"libunwind: %s - %s\n","evaluateExpression",
                "DW_OP_piece not implemented");
        fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x94:
        local_68 = pbVar13 + 2;
        puVar12 = (ulong *)*puVar17;
        switch(pbVar13[1]) {
        case 1:
          *puVar17 = (ulong)(byte)*puVar12;
          break;
        case 2:
          *puVar17 = (ulong)(ushort)*puVar12;
          break;
        default:
          fprintf((FILE *)srand,"libunwind: %s - %s\n","evaluateExpression",
                  "DW_OP_deref_size with bad size");
          fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
          abort();
        case 4:
          *puVar17 = (ulong)(uint)*puVar12;
          break;
        case 8:
          goto code_r0x013a3750;
        }
        goto LAB_013a3538;
      }
      puVar17[-1] = uVar15;
      puVar17 = puVar17 + -1;
LAB_013a3538:
      pbVar13 = local_68;
    } while (local_68 < pbVar6);
    param_4 = *puVar17;
  }
  return param_4;
}

