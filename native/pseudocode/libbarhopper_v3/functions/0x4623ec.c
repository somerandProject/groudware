// rea decompile_all
// name: FUN_004623ec
// address: 0x4623ec
// body: available
// range: 0x4623ec-0x46251b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_004623ec(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  
  if (param_1 + 1 == param_2) {
    uVar2 = *param_1;
    sVar3 = (long)param_3 - (long)param_2;
    if (sVar3 != 0) {
      memmove(param_1,param_2,sVar3);
    }
    param_3 = param_1 + sVar3;
    *param_3 = uVar2;
  }
  else {
    if (param_2 + 1 != param_3) {
      lVar5 = (long)param_2 - (long)param_1;
      lVar4 = (long)param_3 - (long)param_2;
      if (lVar5 == lVar4) {
        FUN_0046251c(param_1,param_2,param_2);
      }
      else {
        lVar6 = lVar5;
        lVar9 = lVar4;
        do {
          lVar8 = lVar9;
          lVar9 = 0;
          if (lVar8 != 0) {
            lVar9 = lVar6 / lVar8;
          }
          lVar9 = lVar6 - lVar9 * lVar8;
          lVar6 = lVar8;
        } while (lVar9 != 0);
        puVar7 = param_1 + lVar8;
        while (puVar7 != param_1) {
          puVar7 = puVar7 + -1;
          uVar2 = *puVar7;
          puVar10 = puVar7;
          puVar1 = puVar7 + lVar5;
          do {
            puVar11 = puVar1;
            puVar1 = puVar11 + lVar5;
            if ((long)param_3 - (long)puVar11 <= lVar5) {
              puVar1 = param_1 + (lVar5 - ((long)param_3 - (long)puVar11));
            }
            *puVar10 = *puVar11;
            puVar10 = puVar11;
          } while (puVar1 != puVar7);
          *puVar11 = uVar2;
        }
        param_2 = param_1 + lVar4;
      }
      return param_2;
    }
    uVar2 = param_3[-1];
    sVar3 = (long)(param_3 + -1) - (long)param_1;
    if (sVar3 != 0) {
      param_3 = param_3 + -sVar3;
      memmove(param_3,param_1,sVar3);
    }
    *param_1 = uVar2;
  }
  return param_3;
}

