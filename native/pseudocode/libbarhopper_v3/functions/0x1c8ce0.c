// rea decompile_all
// name: FUN_001c8ce0
// address: 0x1c8ce0
// body: available
// range: 0x1c8ce0-0x1c8e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001c8ce0(char *param_1,uint param_2,uint param_3,undefined8 param_4,long *param_5)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  undefined1 local_88;
  undefined7 uStack_87;
  long lStack_80;
  undefined4 local_64;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 4);
  if (*param_1 != '\0') {
    iVar2 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 8);
  }
  if ((int)param_2 < 1 || (int)param_3 < 1) {
    bVar5 = false;
  }
  else {
    local_88 = 0;
    FUN_001c8e90(param_5,(long)(int)(param_3 * param_2),&local_88);
    local_64 = 0;
    FUN_001c8f40(&local_88,(long)(int)(param_2 << 1),&local_64);
    lVar10 = 0;
    for (uVar11 = 0; uVar11 != param_3; uVar11 = uVar11 + 1) {
      iVar7 = 0;
      lVar3 = (lStack_80 - CONCAT71(uStack_87,local_88)) * 0x40000000 >> 0x20;
      for (lVar9 = 0; lVar9 < lVar3; lVar9 = lVar9 + 2) {
        fVar13 = (float)iVar7;
        iVar7 = iVar7 + 1;
        *(float *)(CONCAT71(uStack_87,local_88) + lVar9 * 4) = fVar13 + 0.5;
        *(float *)(CONCAT71(uStack_87,local_88) + lVar9 * 4 + 4) = (float)(int)uVar11 + 0.5;
      }
      uVar6 = FUN_001c93d8(param_4,&local_88);
      if ((uVar6 & 1) == 0) break;
      lVar12 = lVar10;
      for (lVar9 = 0; lVar9 < lVar3; lVar9 = lVar9 + 2) {
        pfVar1 = (float *)(CONCAT71(uStack_87,local_88) + lVar9 * 4);
        iVar7 = (int)*pfVar1;
        if ((((-1 < iVar7) && (iVar8 = (int)pfVar1[1], iVar8 < iVar2 && iVar7 < iVar4)) &&
            (-1 < iVar8)) && (uVar6 = FUN_001c464c(param_1), (uVar6 & 1) != 0)) {
          *(undefined1 *)(*param_5 + lVar12) = 1;
        }
        lVar12 = lVar12 + 1;
      }
      lVar10 = lVar10 + (ulong)param_2;
    }
    bVar5 = param_3 <= uVar11;
    FUN_001ab3e8(&local_88);
  }
  return bVar5;
}

