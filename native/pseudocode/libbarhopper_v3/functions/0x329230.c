// rea decompile_all
// name: FUN_00329230
// address: 0x329230
// body: available
// range: 0x329230-0x32965f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00329230(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long in_x5;
  long *in_x6;
  ulong uVar3;
  undefined8 *in_x7;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  float fVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  
  if (in_x7 == param_2) {
    lVar4 = 0;
  }
  else {
    lVar4 = ((long)in_x6 - (long)param_1 >> 3) * 0x155 +
            ((long)in_x7 - *in_x6 >> 2) * -0x5555555555555555 +
            ((long)param_2 - *param_1 >> 2) * 0x5555555555555555;
  }
  if (1 < in_x5) {
    lVar1 = in_x5 + -1;
    if (-1 < in_x5 + -2) {
      lVar1 = in_x5 + -2;
    }
    if (lVar4 <= lVar1 >> 1) {
      uVar3 = lVar4 << 1 | 1;
      uVar5 = uVar3 + ((long)param_2 - *param_1 >> 2) * -0x5555555555555555;
      if ((long)uVar5 < 1) {
        lVar4 = 0x154 - uVar5;
        lVar11 = SUB168(SEXT816(lVar4) * SEXT816(0x3fcff3fcff3fcff3),8) - lVar4;
        plVar8 = param_1 + ((lVar11 >> 8) - (lVar11 >> 0x3f));
        lVar11 = *plVar8;
        uVar5 = ((lVar4 / 0x155) * 0x155 - lVar4) + 0x154;
      }
      else {
        plVar8 = param_1 + uVar5 / 0x155;
        lVar11 = *plVar8;
        uVar5 = uVar5 % 0x155;
      }
      puVar6 = (undefined8 *)(lVar11 + uVar5 * 0xc);
      if ((long)(uVar3 + 1) < in_x5) {
        lVar4 = (long)puVar6 - lVar11 >> 2;
        if ((long)puVar6 - lVar11 < -0xb) {
          lVar13 = lVar4 * 0x5555555555555555 + 0x153;
          lVar4 = SUB168(SEXT816(lVar13) * SEXT816(0x3fcff3fcff3fcff3),8) - lVar13;
          lVar4 = plVar8[(lVar4 >> 8) - (lVar4 >> 0x3f)];
          uVar5 = ((lVar13 / 0x155) * 0x155 - lVar13) + 0x154;
        }
        else {
          uVar5 = lVar4 * -0x5555555555555555 + 1;
          lVar4 = plVar8[uVar5 / 0x155];
          uVar5 = uVar5 % 0x155;
        }
        if ((float)((ulong)*puVar6 >> 0x20) < *(float *)(lVar4 + uVar5 * 0xc + 4)) {
          puVar6 = (undefined8 *)((long)puVar6 + 0xc);
          if ((long)puVar6 - lVar11 == 0xffc) {
            puVar6 = (undefined8 *)plVar8[1];
          }
          uVar3 = uVar3 + 1;
        }
      }
      uVar9 = *in_x7;
      fVar10 = (float)((ulong)uVar9 >> 0x20);
      if (fVar10 <= *(float *)((long)puVar6 + 4)) {
        uVar2 = *(undefined4 *)(in_x7 + 1);
        do {
          puVar7 = puVar6;
          uVar12 = *puVar7;
          *(undefined4 *)(in_x7 + 1) = *(undefined4 *)(puVar7 + 1);
          *in_x7 = uVar12;
          if (lVar1 >> 1 < (long)uVar3) break;
          uVar3 = uVar3 << 1 | 1;
          uVar5 = uVar3 + ((long)param_2 - *param_1 >> 2) * -0x5555555555555555;
          if ((long)uVar5 < 1) {
            lVar11 = 0x154 - uVar5;
            lVar4 = SUB168(SEXT816(lVar11) * SEXT816(0x3fcff3fcff3fcff3),8) - lVar11;
            plVar8 = param_1 + ((lVar4 >> 8) - (lVar4 >> 0x3f));
            lVar4 = *plVar8;
            puVar6 = (undefined8 *)(lVar4 + (((lVar11 / 0x155) * 0x155 - lVar11) + 0x154) * 0xc);
          }
          else {
            plVar8 = param_1 + uVar5 / 0x155;
            lVar4 = *plVar8;
            puVar6 = (undefined8 *)(lVar4 + (uVar5 % 0x155) * 0xc);
          }
          if ((long)(uVar3 + 1) < in_x5) {
            lVar11 = (long)puVar6 - lVar4 >> 2;
            if ((long)puVar6 - lVar4 < -0xb) {
              lVar13 = lVar11 * 0x5555555555555555 + 0x153;
              lVar11 = SUB168(SEXT816(lVar13) * SEXT816(0x3fcff3fcff3fcff3),8) - lVar13;
              lVar11 = plVar8[(lVar11 >> 8) - (lVar11 >> 0x3f)];
              uVar5 = ((lVar13 / 0x155) * 0x155 - lVar13) + 0x154;
            }
            else {
              uVar5 = lVar11 * -0x5555555555555555 + 1;
              lVar11 = plVar8[uVar5 / 0x155];
              uVar5 = uVar5 % 0x155;
            }
            if ((float)((ulong)*puVar6 >> 0x20) < *(float *)(lVar11 + uVar5 * 0xc + 4)) {
              puVar6 = (undefined8 *)((long)puVar6 + 0xc);
              if ((long)puVar6 - lVar4 == 0xffc) {
                puVar6 = (undefined8 *)plVar8[1];
              }
              uVar3 = uVar3 + 1;
            }
          }
          in_x7 = puVar7;
        } while (fVar10 <= *(float *)((long)puVar6 + 4));
        *puVar7 = uVar9;
        *(undefined4 *)(puVar7 + 1) = uVar2;
      }
    }
  }
  return;
}

