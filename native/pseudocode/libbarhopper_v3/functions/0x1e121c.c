// rea decompile_all
// name: FUN_001e121c
// address: 0x1e121c
// body: available
// range: 0x1e121c-0x1e137f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001e121c(char *param_1,undefined8 param_2,long param_3,int param_4,uint param_5,
                 long *param_6)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 local_78;
  undefined7 uStack_77;
  long lStack_70;
  undefined4 local_54;
  
  cVar4 = *param_1;
  iVar7 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  iVar2 = iVar7;
  if (cVar4 != '\0') {
    iVar2 = iVar3;
  }
  local_78 = 0;
  FUN_001e1380(param_6,(long)param_4,&local_78);
  local_54 = 0;
  FUN_001c8f40(&local_78,(long)(param_4 << 1),&local_54);
  for (uVar9 = 0; uVar9 < (ulong)(lStack_70 - CONCAT71(uStack_77,local_78) >> 2); uVar9 = uVar9 + 1)
  {
    *(float *)(CONCAT71(uStack_77,local_78) + uVar9 * 4) =
         (float)(int)*(short *)(param_3 + uVar9 * 2);
  }
  if (cVar4 != '\0') {
    iVar3 = iVar7;
  }
  uVar5 = FUN_001c93d8(param_2,&local_78);
  if ((uVar5 & 1) != 0) {
    uVar13 = 0;
    for (uVar9 = 0; uVar9 < (ulong)(lStack_70 - CONCAT71(uStack_77,local_78) >> 2);
        uVar9 = uVar9 + 2) {
      pfVar1 = (float *)(CONCAT71(uStack_77,local_78) + uVar9 * 4);
      iVar7 = (int)*pfVar1;
      if (((-1 < iVar7) && (iVar8 = (int)pfVar1[1], iVar8 < iVar3 && iVar7 < iVar2)) && (-1 < iVar8)
         ) {
        uVar6 = FUN_001c464c(param_1);
        lVar10 = *param_6;
        uVar11 = uVar9 >> 7 & 0x1ffffff;
        uVar12 = 1L << (uVar13 & 0x3f);
        if (((uVar6 ^ param_5) & 1) == 0) {
          uVar12 = *(ulong *)(lVar10 + uVar11 * 8) | uVar12;
        }
        else {
          uVar12 = *(ulong *)(lVar10 + uVar11 * 8) & (uVar12 ^ 0xffffffffffffffff);
        }
        *(ulong *)(lVar10 + uVar11 * 8) = uVar12;
      }
      uVar13 = uVar13 + 1;
    }
  }
  FUN_001ab3e8(&local_78);
  return uVar5 & 1;
}

