// rea decompile_all
// name: FUN_00226470
// address: 0x226470
// body: available
// range: 0x226470-0x2265d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00226470(double *param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double dVar9;
  ulong uVar10;
  double dVar11;
  double dVar12;
  
  if (param_4 < 2) {
    return;
  }
  dVar11 = param_1[1];
  dVar9 = *param_1;
  dVar12 = *(double *)(param_2 + -0x10);
  lVar4 = param_4 + -1;
  param_1[1] = *(double *)(param_2 + -8);
  *param_1 = dVar12;
  *(double *)(param_2 + -8) = dVar11;
  *(double *)(param_2 + -0x10) = dVar9;
  if ((1 < lVar4) && (lVar1 = (param_4 + -3) / 2, -1 < lVar1)) {
    uVar10 = 1;
    pdVar8 = param_1 + 2;
    pdVar7 = pdVar8;
    if (2 < lVar4) {
      uVar2 = FUN_00224fc4(pdVar8,param_1 + 4);
      uVar10 = 2;
      pdVar7 = param_1 + 4;
      if ((uVar2 & 1) == 0) {
        uVar10 = 1;
        pdVar7 = pdVar8;
      }
    }
    uVar2 = FUN_00224fc4(pdVar7,param_1);
    if ((uVar2 & 1) == 0) {
      dVar12 = *param_1;
      dVar9 = param_1[1];
      pdVar8 = param_1;
      do {
        pdVar6 = pdVar7;
        dVar11 = *pdVar6;
        pdVar8[1] = pdVar6[1];
        *pdVar8 = dVar11;
        if (lVar1 < (long)uVar10) break;
        lVar5 = uVar10 * 2;
        uVar10 = uVar10 << 1 | 1;
        uVar2 = lVar5 + 2;
        pdVar7 = param_1 + uVar10 * 2;
        if ((long)uVar2 < lVar4) {
          uVar3 = FUN_00224fc4(pdVar7,pdVar7 + 2);
          pdVar8 = pdVar7 + 2;
          if ((uVar3 & 1) == 0) {
            pdVar8 = pdVar7;
            uVar2 = uVar10;
          }
          uVar10 = uVar2;
          pdVar7 = pdVar8;
        }
        if (*pdVar7 < dVar12) break;
        pdVar8 = pdVar6;
      } while ((dVar12 < *pdVar7) || ((ulong)dVar9 <= (ulong)pdVar7[1]));
      *pdVar6 = dVar12;
      pdVar6[1] = dVar9;
    }
  }
  return;
}

