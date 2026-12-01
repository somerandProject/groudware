// rea decompile_all
// name: FUN_00328ffc
// address: 0x328ffc
// body: available
// range: 0x328ffc-0x32922f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00328ffc(long *param_1,undefined8 *param_2,long *param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  
  if (param_6 < 2) {
    return;
  }
  uVar5 = param_6 - 1U;
  if (-1 < (long)(param_6 - 2U)) {
    uVar5 = param_6 - 2U;
  }
  uVar5 = (long)uVar5 >> 1;
  puVar11 = param_2;
  if (2 < param_6 - 1U) {
    uVar6 = uVar5 + ((long)param_2 - *param_1 >> 2) * -0x5555555555555555;
    if ((long)uVar6 < 1) {
      lVar7 = 0x154 - uVar6;
      lVar12 = SUB168(SEXT816(lVar7) * SEXT816(0x3fcff3fcff3fcff3),8) - lVar7;
      puVar11 = (undefined8 *)
                (param_1[(lVar12 >> 8) - (lVar12 >> 0x3f)] + ((lVar7 / 0x155) * 0x155 - lVar7) * 0xc
                + 0xff0);
      lVar7 = *param_3;
      fVar9 = (float)((ulong)*puVar11 >> 0x20);
      goto joined_r0x00329080;
    }
    puVar11 = (undefined8 *)(param_1[uVar6 / 0x155] + (uVar6 % 0x155) * 0xc);
  }
  lVar7 = *param_3;
  fVar9 = (float)((ulong)*puVar11 >> 0x20);
joined_r0x00329080:
  if (lVar7 == param_4) {
    param_4 = param_3[-1] + 0xffc;
  }
  uVar8 = *(undefined8 *)(param_4 + -0xc);
  fVar10 = (float)((ulong)uVar8 >> 0x20);
  if (fVar9 < fVar10) {
    uVar1 = *(undefined4 *)(param_4 + -4);
    puVar3 = (undefined8 *)(param_4 + -0xc);
    do {
      puVar13 = puVar11;
      uVar4 = *puVar13;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar13 + 1);
      *puVar3 = uVar4;
      if (uVar5 == 0) break;
      uVar6 = uVar5;
      if (-1 < (long)(uVar5 - 1)) {
        uVar6 = uVar5 - 1;
      }
      bVar2 = 2 < uVar5;
      uVar5 = (long)uVar6 >> 1;
      puVar11 = param_2;
      if (bVar2) {
        uVar6 = uVar5 + ((long)param_2 - *param_1 >> 2) * -0x5555555555555555;
        if ((long)uVar6 < 1) {
          lVar12 = 0x154 - uVar6;
          lVar7 = SUB168(SEXT816(lVar12) * SEXT816(0x3fcff3fcff3fcff3),8) - lVar12;
          puVar11 = (undefined8 *)
                    (param_1[(lVar7 >> 8) - (lVar7 >> 0x3f)] +
                     ((lVar12 / 0x155) * 0x155 - lVar12) * 0xc + 0xff0);
        }
        else {
          puVar11 = (undefined8 *)(param_1[uVar6 / 0x155] + (uVar6 % 0x155) * 0xc);
        }
      }
      puVar3 = puVar13;
    } while (*(float *)((long)puVar11 + 4) < fVar10);
    *puVar13 = uVar8;
    *(undefined4 *)(puVar13 + 1) = uVar1;
  }
  return;
}

