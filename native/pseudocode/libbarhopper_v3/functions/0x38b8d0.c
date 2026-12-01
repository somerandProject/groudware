// rea decompile_all
// name: FUN_0038b8d0
// address: 0x38b8d0
// body: available
// range: 0x38b8d0-0x38ba3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0038b8d0(int *param_1,undefined1 *param_2,long param_3,undefined1 *param_4,int param_5)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  
  if (*param_1 == 0) {
    uVar2 = 0;
    *param_4 = *param_2;
  }
  else {
    uVar7 = param_1[(long)param_5 + 1];
    uVar2 = (ulong)uVar7;
    lVar5 = (long)param_5;
    if (*param_1 + -1 == param_5) {
      lVar3 = *(long *)(param_3 + lVar5 * 8);
      if ((0 < lVar3) && (uVar7 != 0)) {
        do {
          puVar4 = param_4;
          memmove(puVar4,param_2,(long)(int)uVar7);
          lVar3 = lVar3 + -1;
          param_4 = puVar4 + (int)uVar7;
          param_2 = puVar4;
        } while (lVar3 != 0);
        lVar3 = *(long *)(param_3 + lVar5 * 8);
      }
      uVar7 = uVar7 * (int)lVar3;
    }
    else {
      if ((int)uVar7 < 1) {
        uVar2 = 0;
        lVar3 = *(long *)(param_3 + lVar5 * 8);
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        uVar7 = 0;
        puVar4 = param_4;
        do {
          lVar3 = FUN_0038b8d0(param_1,param_2,param_3,puVar4,param_5 + 1);
          param_2 = param_2 + (int)lVar3;
          puVar4 = puVar4 + (lVar3 >> 0x20);
          uVar7 = uVar7 + (int)lVar3;
          uVar1 = (int)uVar2 - 1;
          uVar2 = (ulong)uVar1;
          iVar6 = iVar6 + (int)((ulong)lVar3 >> 0x20);
        } while (uVar1 != 0);
        uVar2 = (ulong)uVar7;
        lVar3 = *(long *)(param_3 + lVar5 * 8);
        if ((iVar6 != 0) && (1 < lVar3)) {
          lVar3 = lVar3 + -1;
          do {
            memmove(param_4 + iVar6,param_4,(long)iVar6);
            lVar3 = lVar3 + -1;
            param_4 = param_4 + iVar6;
          } while (lVar3 != 0);
          lVar3 = *(long *)(param_3 + lVar5 * 8);
        }
      }
      uVar7 = iVar6 * (int)lVar3;
    }
    uVar2 = uVar2 | (ulong)uVar7 << 0x20;
  }
  return uVar2;
}

