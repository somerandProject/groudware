// rea decompile_all
// name: FUN_0038e76c
// address: 0x38e76c
// body: available
// range: 0x38e76c-0x38e967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038e76c(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,long *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  iVar2 = FUN_0038e650();
  iVar3 = *param_3;
  iVar1 = *param_4;
  lVar5 = *(long *)(*param_6 + 0x20);
  fVar6 = *(float *)(lVar5 + (long)iVar3 * 4);
  fVar7 = *(float *)(lVar5 + (long)iVar1 * 4);
  if ((fVar6 < fVar7) || ((iVar4 = iVar2, iVar1 < iVar3 && (fVar6 <= fVar7)))) {
    *param_3 = iVar1;
    *param_4 = iVar3;
    iVar3 = *param_2;
    iVar1 = *param_3;
    lVar5 = *(long *)(*param_6 + 0x20);
    fVar6 = *(float *)(lVar5 + (long)iVar3 * 4);
    fVar7 = *(float *)(lVar5 + (long)iVar1 * 4);
    if ((fVar6 < fVar7) || ((iVar4 = iVar2 + 1, iVar1 < iVar3 && (fVar6 <= fVar7)))) {
      *param_2 = iVar1;
      *param_3 = iVar3;
      iVar3 = *param_1;
      iVar1 = *param_2;
      lVar5 = *(long *)(*param_6 + 0x20);
      fVar6 = *(float *)(lVar5 + (long)iVar3 * 4);
      fVar7 = *(float *)(lVar5 + (long)iVar1 * 4);
      if ((fVar6 < fVar7) || ((iVar4 = iVar2 + 2, iVar1 < iVar3 && (fVar6 <= fVar7)))) {
        *param_1 = iVar1;
        *param_2 = iVar3;
        lVar5 = *(long *)(*param_6 + 0x20);
        iVar4 = iVar2 + 3;
      }
    }
  }
  iVar3 = *param_4;
  iVar1 = *param_5;
  fVar6 = *(float *)(lVar5 + (long)iVar3 * 4);
  fVar7 = *(float *)(lVar5 + (long)iVar1 * 4);
  if ((fVar6 < fVar7) || ((iVar1 < iVar3 && (fVar6 <= fVar7)))) {
    *param_4 = iVar1;
    *param_5 = iVar3;
    iVar1 = *param_3;
    iVar2 = *param_4;
    fVar6 = *(float *)(*(long *)(*param_6 + 0x20) + (long)iVar1 * 4);
    fVar7 = *(float *)(*(long *)(*param_6 + 0x20) + (long)iVar2 * 4);
    if ((fVar6 < fVar7) || ((iVar3 = iVar4 + 1, iVar2 < iVar1 && (fVar6 <= fVar7)))) {
      *param_3 = iVar2;
      *param_4 = iVar1;
      iVar1 = *param_2;
      iVar2 = *param_3;
      fVar6 = *(float *)(*(long *)(*param_6 + 0x20) + (long)iVar1 * 4);
      fVar7 = *(float *)(*(long *)(*param_6 + 0x20) + (long)iVar2 * 4);
      if ((fVar6 < fVar7) || ((iVar3 = iVar4 + 2, iVar2 < iVar1 && (fVar6 <= fVar7)))) {
        *param_2 = iVar2;
        *param_3 = iVar1;
        iVar1 = *param_1;
        iVar2 = *param_2;
        fVar6 = *(float *)(*(long *)(*param_6 + 0x20) + (long)iVar1 * 4);
        fVar7 = *(float *)(*(long *)(*param_6 + 0x20) + (long)iVar2 * 4);
        if ((fVar6 < fVar7) || ((iVar3 = iVar4 + 3, iVar2 < iVar1 && (fVar6 <= fVar7)))) {
          *param_1 = iVar2;
          *param_2 = iVar1;
          iVar3 = iVar4 + 4;
        }
      }
    }
  }
  else {
    iVar3 = iVar4;
  }
  return iVar3;
}

