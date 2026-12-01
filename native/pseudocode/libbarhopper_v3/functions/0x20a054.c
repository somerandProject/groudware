// rea decompile_all
// name: FUN_0020a054
// address: 0x20a054
// body: available
// range: 0x20a054-0x20a173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020a054(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = *(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc);
  if (iVar10 == 0) {
    uVar6 = FUN_001f4568(param_1);
    uVar7 = FUN_001f4568(param_2);
    iVar9 = (int)((ulong)uVar6 >> 0x20);
    iVar10 = iVar9 - (int)((ulong)uVar7 >> 0x20);
    if (iVar10 == 0) {
      iVar10 = 0;
      iVar11 = *(int *)(param_1 + 0xc);
      while (0 < iVar11) {
        iVar1 = (int)uVar6 + iVar10;
        iVar2 = (int)uVar7 + iVar10;
        iVar3 = iVar1 - *(int *)(param_1 + 0xc);
        iVar4 = iVar2 - *(int *)(param_2 + 0xc);
        iVar5 = iVar1;
        if (-1 < iVar3) {
          iVar5 = iVar3;
        }
        iVar3 = iVar2;
        if (-1 < iVar4) {
          iVar3 = iVar4;
        }
        uVar8 = FUN_001fc378(*(long *)(param_1 + 0x10) + (long)iVar5 * 0x18,
                             *(long *)(param_2 + 0x10) + (long)iVar3 * 0x18);
        if ((uVar8 & 1) != 0) {
          iVar10 = -1;
          goto LAB_0020a15c;
        }
        iVar5 = ((int)uVar6 + iVar10) - *(int *)(param_1 + 0xc);
        iVar3 = ((int)uVar7 + iVar10) - *(int *)(param_2 + 0xc);
        if (-1 < iVar5) {
          iVar1 = iVar5;
        }
        if (-1 < iVar3) {
          iVar2 = iVar3;
        }
        uVar8 = FUN_001fc378(*(long *)(param_2 + 0x10) + (long)iVar2 * 0x18,
                             *(long *)(param_1 + 0x10) + (long)iVar1 * 0x18);
        if ((uVar8 & 1) != 0) {
          iVar10 = 1;
          goto LAB_0020a15c;
        }
        iVar10 = iVar10 + iVar9;
        iVar11 = iVar11 + -1;
      }
      iVar10 = 0;
    }
  }
LAB_0020a15c:
  FUN_0020cbf4(iVar10);
  return;
}

