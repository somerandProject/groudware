// rea decompile_all
// name: FUN_001d5d84
// address: 0x1d5d84
// body: available
// range: 0x1d5d84-0x1d5e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5d84(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  
  FUN_001d5e80(param_1,param_2,param_1 + 8);
  uVar6 = 0;
  iVar7 = 0;
  iVar8 = 1;
  iVar10 = -1;
  do {
    lVar1 = *(long *)(param_1 + 8);
    if ((long)(int)((*(long *)(param_1 + 0x10) - lVar1) / 0x14) <= (long)uVar6) {
      return;
    }
    piVar11 = (int *)(lVar1 + uVar6 * 0x14 + 0xc);
    if (*piVar11 != -1) {
      iVar2 = *(int *)(lVar1 + uVar6 * 0x14 + 8);
      uVar3 = iVar2 - iVar10;
      if (uVar3 == 1) {
        iVar9 = iVar7;
        if (iVar7 <= iVar8) {
          iVar9 = iVar8;
        }
LAB_001d5e00:
        iVar7 = 1;
        iVar10 = iVar2;
        iVar8 = iVar9;
      }
      else if (uVar3 == 0) {
        iVar7 = iVar7 + 1;
      }
      else {
        if ((-1 < (int)uVar3) && (uVar3 <= uVar6 && iVar2 < *(int *)(param_2 + 0x10))) {
          iVar9 = iVar8 + -2;
          if (iVar9 == 0 || iVar8 < 2) {
            iVar9 = 1;
          }
          lVar5 = 1;
          bVar4 = (long)uVar6 <= (long)(int)(uVar3 * iVar9);
          piVar12 = (int *)(lVar1 + uVar6 * 0x14 + -8);
          while ((lVar5 <= (int)(uVar3 * iVar9) && (!bVar4))) {
            lVar5 = lVar5 + 1;
            bVar4 = *piVar12 != -1;
            piVar12 = piVar12 + -5;
          }
          iVar9 = iVar8;
          if (!bVar4) goto LAB_001d5e00;
        }
        *piVar11 = -1;
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

