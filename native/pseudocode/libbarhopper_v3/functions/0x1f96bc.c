// rea decompile_all
// name: FUN_001f96bc
// address: 0x1f96bc
// body: available
// range: 0x1f96bc-0x1f9807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f96bc(double *param_1,long param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  double dVar5;
  ulong uVar6;
  double *pdVar7;
  long lVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if (param_4 < 2) {
    return;
  }
  dVar5 = param_1[2];
  dVar12 = param_1[1];
  dVar10 = *param_1;
  lVar3 = param_4 + -1;
  dVar13 = *(double *)(param_2 + -0x10);
  dVar11 = *(double *)(param_2 + -0x18);
  param_1[2] = *(double *)(param_2 + -8);
  param_1[1] = dVar13;
  *param_1 = dVar11;
  *(double *)(param_2 + -8) = dVar5;
  *(double *)(param_2 + -0x10) = dVar12;
  *(double *)(param_2 + -0x18) = dVar10;
  if ((1 < lVar3) && (lVar2 = (param_4 + -3) / 2, -1 < lVar2)) {
    uVar6 = 1;
    pdVar4 = param_1 + 3;
    pdVar9 = pdVar4;
    if (2 < lVar3) {
      pdVar9 = param_1 + 6;
      uVar1 = 2;
      if (*pdVar4 <= param_1[6]) {
        pdVar9 = pdVar4;
        uVar1 = uVar6;
      }
      uVar6 = uVar1;
    }
    dVar5 = *param_1;
    if (*pdVar9 <= dVar5) {
      dVar11 = param_1[2];
      dVar10 = param_1[1];
      pdVar4 = param_1;
      do {
        pdVar7 = pdVar9;
        dVar13 = pdVar7[1];
        dVar12 = *pdVar7;
        pdVar4[2] = pdVar7[2];
        pdVar4[1] = dVar13;
        *pdVar4 = dVar12;
        if (lVar2 < (long)uVar6) break;
        lVar8 = uVar6 * 2;
        uVar6 = uVar6 << 1 | 1;
        uVar1 = lVar8 + 2;
        pdVar4 = param_1 + uVar6 * 3;
        pdVar9 = pdVar4;
        if ((long)uVar1 < lVar3) {
          pdVar9 = pdVar4 + 3;
          if (*pdVar4 <= pdVar4[3]) {
            pdVar9 = pdVar4;
            uVar1 = uVar6;
          }
          uVar6 = uVar1;
        }
        pdVar4 = pdVar7;
      } while (*pdVar9 <= dVar5);
      *pdVar7 = dVar5;
      pdVar7[2] = dVar11;
      pdVar7[1] = dVar10;
    }
  }
  return;
}

