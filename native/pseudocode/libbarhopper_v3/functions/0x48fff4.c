// rea decompile_all
// name: FUN_0048fff4
// address: 0x48fff4
// body: available
// range: 0x48fff4-0x49096f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x490894 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0048fff4(byte *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *param2;
  char *param3;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  byte *pbVar15;
  uint uVar16;
  ulong *puVar17;
  undefined1 auVar18 [16];
  ulong local_338 [99];
  
  uVar10 = 0;
  uVar8 = 0;
  pbVar9 = param_1 + 0x14;
  lVar11 = -(long)param_1;
  do {
    if (pbVar9 == param_1) goto LAB_00490860;
    if (0x3f < uVar10) goto LAB_00490838;
    bVar5 = *param_1;
    uVar14 = (ulong)bVar5 & 0x7f;
    uVar12 = uVar14 << (uVar10 & 0x3f);
    if (uVar12 >> (uVar10 & 0x3f) != uVar14) goto LAB_00490838;
    uVar8 = uVar12 | uVar8;
    uVar10 = uVar10 + 7;
    param_1 = param_1 + 1;
    lVar11 = lVar11 + -1;
  } while ((char)bVar5 < '\0');
  pbVar9 = (byte *)(uVar8 - lVar11);
  local_338[0] = param_4;
  if ((byte *)-lVar11 < pbVar9) {
    puVar13 = local_338;
    puVar1 = (ulong *)(param_3 + 0x108);
    puVar2 = (ulong *)(param_3 + 0xf8);
    puVar3 = (ulong *)(param_3 + 0x100);
    pbVar7 = (byte *)-lVar11;
    do {
      pbVar15 = pbVar7 + 1;
      bVar5 = *pbVar7;
      uVar16 = (uint)bVar5;
      if (0x91 < uVar16 - 3) {
code_r0x004908c4:
        param2 = "evaluateExpression";
        param3 = "DWARF opcode not implemented";
        goto LAB_00490884;
      }
      switch(uVar16) {
      case 3:
      case 0xe:
      case 0xf:
        pbVar15 = pbVar7 + 9;
        puVar13 = puVar13 + 1;
        *puVar13 = *(ulong *)(pbVar7 + 1);
        break;
      case 4:
      case 5:
      case 7:
        goto code_r0x004908c4;
      case 6:
        uVar10 = *(ulong *)*puVar13;
        goto LAB_004907ec;
      case 8:
        uVar10 = (ulong)pbVar7[1];
        goto LAB_004903b4;
      case 9:
        uVar10 = (ulong)(char)pbVar7[1];
        goto LAB_004903b4;
      case 10:
        uVar10 = (ulong)*(ushort *)(pbVar7 + 1);
        goto LAB_004902a4;
      case 0xb:
        uVar10 = (ulong)*(short *)(pbVar7 + 1);
LAB_004902a4:
        pbVar15 = pbVar7 + 3;
        puVar13 = puVar13 + 1;
        *puVar13 = uVar10;
        break;
      case 0xc:
        uVar10 = (ulong)*(uint *)(pbVar7 + 1);
        goto LAB_004902c4;
      case 0xd:
        uVar10 = (ulong)*(int *)(pbVar7 + 1);
LAB_004902c4:
        pbVar15 = pbVar7 + 5;
        puVar13 = puVar13 + 1;
        *puVar13 = uVar10;
        break;
      case 0x10:
        uVar8 = 0;
        uVar10 = 0;
        pbVar7 = pbVar15;
        do {
          if (pbVar9 == pbVar7) goto LAB_00490860;
          if (0x3f < uVar8) goto LAB_00490838;
          bVar5 = *pbVar7;
          uVar14 = (ulong)bVar5 & 0x7f;
          uVar12 = uVar14 << (uVar8 & 0x3f);
          if (uVar12 >> (uVar8 & 0x3f) != uVar14) goto LAB_00490838;
          uVar10 = uVar12 | uVar10;
          uVar8 = uVar8 + 7;
          pbVar7 = pbVar7 + 1;
          pbVar15 = pbVar15 + 1;
        } while ((char)bVar5 < '\0');
        goto LAB_0049009c;
      case 0x11:
        uVar8 = 0;
        uVar10 = 0;
        pbVar7 = pbVar15;
        do {
          if (pbVar9 == pbVar7) goto LAB_00490810;
          bVar5 = *pbVar7;
          pbVar15 = pbVar15 + 1;
          uVar12 = uVar8 & 0x3f;
          uVar8 = uVar8 + 7;
          uVar10 = ((ulong)bVar5 & 0x7f) << uVar12 | uVar10;
          pbVar7 = pbVar7 + 1;
        } while ((char)bVar5 < '\0');
        uVar12 = -1L << (uVar8 & 0x3f);
        if (((uint)((int)uVar8 - 7U < 0x39) & (bVar5 & 0x40) >> 6) == 0) {
          uVar12 = 0;
        }
        uVar10 = uVar10 | uVar12;
        goto LAB_0049009c;
      case 0x12:
        uVar10 = *puVar13;
        goto LAB_0049009c;
      case 0x13:
        puVar13 = puVar13 + -1;
        break;
      case 0x14:
        uVar10 = puVar13[-1];
        goto LAB_0049009c;
      case 0x15:
        uVar10 = puVar13[-(ulong)pbVar7[1]];
LAB_004903b4:
        pbVar15 = pbVar7 + 2;
        puVar13 = puVar13 + 1;
        *puVar13 = uVar10;
        break;
      case 0x16:
        auVar18 = NEON_ext(*(undefined1 (*) [16])(puVar13 + -1),*(undefined1 (*) [16])(puVar13 + -1)
                           ,8,1);
        *puVar13 = auVar18._8_8_;
        puVar13[-1] = auVar18._0_8_;
        break;
      case 0x17:
        uVar10 = *puVar13;
        *puVar13 = SUB168(*(undefined1 (*) [16])(puVar13 + -2),8);
        puVar13[-1] = SUB168(*(undefined1 (*) [16])(puVar13 + -2),0);
        puVar13[-2] = uVar10;
        break;
      case 0x18:
        puVar17 = (ulong *)*puVar13;
        puVar13 = puVar13 + -1;
        *puVar13 = *puVar17;
        break;
      case 0x19:
        if ((long)*puVar13 < 0) {
          uVar10 = -*puVar13;
          goto LAB_004907ec;
        }
        break;
      case 0x1a:
        puVar17 = puVar13 + -1;
        *puVar17 = *puVar17 & *puVar13;
        puVar13 = puVar17;
        break;
      case 0x1b:
        puVar17 = puVar13 + -1;
        uVar10 = 0;
        if (*puVar13 != 0) {
          uVar10 = (long)*puVar17 / (long)*puVar13;
        }
        *puVar17 = uVar10;
        puVar13 = puVar17;
        break;
      case 0x1c:
        puVar17 = puVar13 + -1;
        *puVar17 = *puVar17 - *puVar13;
        puVar13 = puVar17;
        break;
      case 0x1d:
        puVar17 = puVar13 + -1;
        uVar10 = *puVar13;
        lVar11 = 0;
        if (uVar10 != 0) {
          lVar11 = (long)*puVar17 / (long)uVar10;
        }
        *puVar17 = *puVar17 - lVar11 * uVar10;
        puVar13 = puVar17;
        break;
      case 0x1e:
        puVar17 = puVar13 + -1;
        *puVar17 = *puVar17 * *puVar13;
        puVar13 = puVar17;
        break;
      case 0x1f:
        uVar10 = -*puVar13;
        goto LAB_004907ec;
      case 0x20:
        uVar10 = ~*puVar13;
        goto LAB_004907ec;
      case 0x21:
        puVar17 = puVar13 + -1;
        *puVar17 = *puVar17 | *puVar13;
        puVar13 = puVar17;
        break;
      case 0x22:
        puVar17 = puVar13 + -1;
        *puVar17 = *puVar17 + *puVar13;
        puVar13 = puVar17;
        break;
      case 0x23:
        uVar8 = 0;
        uVar10 = 0;
        pbVar7 = pbVar15;
        do {
          if (pbVar9 == pbVar7) goto LAB_00490860;
          if (0x3f < uVar8) goto LAB_00490838;
          bVar5 = *pbVar7;
          uVar14 = (ulong)bVar5 & 0x7f;
          uVar12 = uVar14 << (uVar8 & 0x3f);
          if (uVar12 >> (uVar8 & 0x3f) != uVar14) goto LAB_00490838;
          uVar10 = uVar12 | uVar10;
          uVar8 = uVar8 + 7;
          pbVar7 = pbVar7 + 1;
          pbVar15 = pbVar15 + 1;
        } while ((char)bVar5 < '\0');
        uVar10 = *puVar13 + uVar10;
        goto LAB_004907ec;
      case 0x24:
        puVar17 = puVar13 + -1;
        *puVar17 = *puVar17 << (*puVar13 & 0x3f);
        puVar13 = puVar17;
        break;
      case 0x25:
        puVar17 = puVar13 + -1;
        *puVar17 = *puVar17 >> (*puVar13 & 0x3f);
        puVar13 = puVar17;
        break;
      case 0x26:
        puVar17 = puVar13 + -1;
        *puVar17 = (long)*puVar17 >> (*puVar13 & 0x3f);
        puVar13 = puVar17;
        break;
      case 0x27:
        puVar17 = puVar13 + -1;
        *puVar17 = *puVar17 ^ *puVar13;
        puVar13 = puVar17;
        break;
      case 0x28:
        if (*puVar13 == 0) {
          puVar13 = puVar13 + -1;
          pbVar15 = pbVar7 + 3;
        }
        else {
          puVar13 = puVar13 + -1;
          pbVar15 = pbVar7 + 3 + *(short *)pbVar15;
        }
        break;
      case 0x29:
        puVar17 = puVar13 + -1;
        *puVar17 = (ulong)(*puVar17 == *puVar13);
        puVar13 = puVar17;
        break;
      case 0x2a:
        puVar17 = puVar13 + -1;
        *puVar17 = (ulong)(*puVar13 <= *puVar17);
        puVar13 = puVar17;
        break;
      case 0x2b:
        puVar17 = puVar13 + -1;
        *puVar17 = (ulong)(*puVar13 < *puVar17);
        puVar13 = puVar17;
        break;
      case 0x2c:
        puVar17 = puVar13 + -1;
        *puVar17 = (ulong)(*puVar17 <= *puVar13);
        puVar13 = puVar17;
        break;
      case 0x2d:
        puVar17 = puVar13 + -1;
        *puVar17 = (ulong)(*puVar17 < *puVar13);
        puVar13 = puVar17;
        break;
      case 0x2e:
        puVar17 = puVar13 + -1;
        *puVar17 = (ulong)(*puVar17 != *puVar13);
        puVar13 = puVar17;
        break;
      case 0x2f:
        pbVar15 = pbVar7 + (long)*(short *)(pbVar7 + 1) + 3;
        break;
      default:
        uVar10 = (ulong)bVar5 - 0x30;
        goto LAB_0049009c;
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
        uVar10 = *(ulong *)(param_3 + (ulong)(bVar5 - 0x50) * 8);
        goto LAB_0049009c;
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
        uVar10 = 0;
        uVar8 = 0;
        pbVar7 = pbVar15;
        do {
          if (pbVar9 == pbVar7) goto LAB_00490810;
          bVar4 = *pbVar7;
          pbVar15 = pbVar15 + 1;
          uVar12 = uVar10 & 0x3f;
          uVar10 = uVar10 + 7;
          uVar8 = ((ulong)bVar4 & 0x7f) << uVar12 | uVar8;
          pbVar7 = pbVar7 + 1;
        } while ((char)bVar4 < '\0');
        uVar12 = -1L << (uVar10 & 0x3f);
        if (((uint)((int)uVar10 - 7U < 0x39) & (bVar4 & 0x40) >> 6) == 0) {
          uVar12 = 0;
        }
        puVar17 = puVar1;
        if (((uVar16 != 0x92) && (puVar17 = puVar3, uVar16 != 0x6f)) &&
           (puVar17 = puVar2, bVar5 != 0x6e)) {
          if (0x1f < uVar16 - 0x70) {
LAB_00490898:
            param2 = "getRegister";
            param3 = "unsupported arm64 register";
            goto LAB_00490884;
          }
          puVar17 = (ulong *)(param_3 + (ulong)(uVar16 - 0x70) * 8);
        }
        uVar10 = *puVar17 + (uVar8 | uVar12);
        goto LAB_0049009c;
      case 0x90:
        uVar10 = 0;
        uVar8 = 0;
        pbVar7 = pbVar15;
        do {
          if (pbVar9 == pbVar7) goto LAB_00490860;
          if (0x3f < uVar10) goto LAB_00490838;
          bVar5 = *pbVar7;
          uVar14 = (ulong)bVar5 & 0x7f;
          uVar12 = uVar14 << (uVar10 & 0x3f);
          if (uVar12 >> (uVar10 & 0x3f) != uVar14) goto LAB_00490838;
          uVar8 = uVar12 | uVar8;
          uVar10 = uVar10 + 7;
          pbVar7 = pbVar7 + 1;
          pbVar15 = pbVar15 + 1;
        } while ((char)bVar5 < '\0');
        uVar16 = (uint)uVar8;
        puVar17 = puVar1;
        if (((uVar16 != 0x22) && (puVar17 = puVar3, uVar16 != 0xffffffff)) &&
           (puVar17 = puVar2, uVar16 != 0xfffffffe)) {
          if (0x1f < uVar16) goto LAB_00490898;
          puVar17 = (ulong *)(param_3 + (uVar8 & 0xffffffff) * 8);
        }
        uVar10 = *puVar17;
        goto LAB_0049009c;
      case 0x91:
        param2 = "evaluateExpression";
        param3 = "DW_OP_fbreg not implemented";
        goto LAB_00490884;
      case 0x92:
        uVar10 = 0;
        uVar8 = 0;
        pbVar6 = pbVar7 + 2;
        pbVar7 = pbVar15;
        do {
          pbVar15 = pbVar6;
          if (pbVar9 == pbVar7) goto LAB_00490860;
          if (0x3f < uVar10) goto LAB_00490838;
          bVar5 = *pbVar7;
          uVar14 = (ulong)bVar5 & 0x7f;
          uVar12 = uVar14 << (uVar10 & 0x3f);
          if (uVar12 >> (uVar10 & 0x3f) != uVar14) goto LAB_00490838;
          uVar8 = uVar12 | uVar8;
          uVar10 = uVar10 + 7;
          pbVar7 = pbVar7 + 1;
          pbVar6 = pbVar15 + 1;
        } while ((char)bVar5 < '\0');
        uVar10 = 0;
        uVar12 = 0;
        do {
          if (pbVar9 == pbVar7) goto LAB_00490810;
          bVar5 = *pbVar7;
          pbVar15 = pbVar15 + 1;
          uVar14 = uVar10 & 0x3f;
          uVar10 = uVar10 + 7;
          uVar12 = ((ulong)bVar5 & 0x7f) << uVar14 | uVar12;
          pbVar7 = pbVar7 + 1;
        } while ((char)bVar5 < '\0');
        uVar14 = -1L << (uVar10 & 0x3f);
        if (((uint)((int)uVar10 - 7U < 0x39) & (bVar5 & 0x40) >> 6) == 0) {
          uVar14 = 0;
        }
        uVar16 = (uint)uVar8;
        puVar17 = puVar1;
        if (((uVar16 != 0x22) && (puVar17 = puVar3, uVar16 != 0xffffffff)) &&
           (puVar17 = puVar2, uVar16 != 0xfffffffe)) {
          if (0x1f < uVar16) goto LAB_00490898;
          puVar17 = (ulong *)(param_3 + (uVar8 & 0xffffffff) * 8);
        }
        uVar10 = *puVar17 + (uVar12 | uVar14);
LAB_0049009c:
        puVar13[1] = uVar10;
        puVar13 = puVar13 + 1;
        break;
      case 0x93:
        param2 = "evaluateExpression";
        param3 = "DW_OP_piece not implemented";
        goto LAB_00490884;
      case 0x94:
        if (7 < pbVar7[1] - 1) {
code_r0x00490948:
          param2 = "evaluateExpression";
          param3 = "DW_OP_deref_size with bad size";
          goto LAB_00490884;
        }
        puVar17 = (ulong *)*puVar13;
        pbVar15 = pbVar7 + 2;
        switch((uint)pbVar7[1]) {
        case 1:
          uVar10 = (ulong)(byte)*puVar17;
          break;
        case 2:
          uVar10 = (ulong)(ushort)*puVar17;
          break;
        default:
          goto code_r0x00490948;
        case 4:
          uVar10 = (ulong)(uint)*puVar17;
          break;
        case 8:
          uVar10 = *puVar17;
        }
LAB_004907ec:
        *puVar13 = uVar10;
      }
      pbVar7 = pbVar15;
    } while (pbVar15 < pbVar9);
    param_4 = *puVar13;
  }
  return param_4;
LAB_00490810:
  param2 = "getSLEB128";
  param3 = "truncated sleb128 expression";
  goto LAB_00490884;
LAB_00490860:
  param2 = "getULEB128";
  param3 = "truncated uleb128 expression";
  goto LAB_00490884;
LAB_00490838:
  param2 = "getULEB128";
  param3 = "malformed uleb128 expression";
LAB_00490884:
  fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"libunwind: %s - %s\n",param2,param3);
  fflush((FILE *)absl::leak_check_internal::DoIgnoreLeak);
                    /* WARNING: Subroutine does not return */
  abort();
}

