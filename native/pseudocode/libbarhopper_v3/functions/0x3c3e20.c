// rea decompile_all
// name: thunk_FUN_003c5830
// address: 0x3c3e20
// body: available
// range: 0x3c3e20-0x3c3e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003c5830(long param_1,int param_2,uint param_3,uint param_4,long param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (0 < (int)param_3) {
    iVar3 = 0;
    uVar2 = 0;
    do {
      if ((int)param_4 < 0x10) {
        iVar7 = 0;
        iVar8 = 0;
        iVar9 = 0;
        iVar10 = 0;
        uVar4 = 0;
      }
      else {
        lVar5 = 0;
        iVar7 = 0;
        iVar8 = 0;
        iVar9 = 0;
        iVar10 = 0;
        do {
          puVar1 = (undefined8 *)(param_1 + iVar3 + lVar5);
          uVar12 = puVar1[1];
          uVar11 = *puVar1;
          lVar5 = lVar5 + 0x10;
          iVar7 = iVar7 + (int)(short)((short)(char)uVar11 + (short)(char)uVar12) +
                          (int)(short)((short)(char)((ulong)uVar11 >> 8) +
                                      (short)(char)((ulong)uVar12 >> 8));
          iVar8 = iVar8 + (int)(short)((short)(char)((ulong)uVar11 >> 0x10) +
                                      (short)(char)((ulong)uVar12 >> 0x10)) +
                          (int)(short)((short)(char)((ulong)uVar11 >> 0x18) +
                                      (short)(char)((ulong)uVar12 >> 0x18));
          iVar9 = iVar9 + (int)(short)((short)(char)((ulong)uVar11 >> 0x20) +
                                      (short)(char)((ulong)uVar12 >> 0x20)) +
                          (int)(short)((short)(char)((ulong)uVar11 >> 0x28) +
                                      (short)(char)((ulong)uVar12 >> 0x28));
          iVar10 = iVar10 + (int)(short)((short)(char)((ulong)uVar11 >> 0x30) +
                                        (short)(char)((ulong)uVar12 >> 0x30)) +
                            (int)(short)((short)(char)((ulong)uVar11 >> 0x38) +
                                        (short)(char)((ulong)uVar12 >> 0x38));
        } while (lVar5 <= (int)(param_4 - 0x10));
        uVar4 = param_4 & 0xfffffff0;
      }
      iVar7 = iVar7 + iVar8 + iVar9 + iVar10;
      if ((int)uVar4 < (int)param_4) {
        pcVar6 = (char *)(param_1 + (long)iVar3 + (ulong)uVar4);
        do {
          uVar4 = uVar4 + 1;
          iVar7 = iVar7 + *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while ((int)uVar4 < (int)param_4);
      }
      lVar5 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + param_4;
      *(int *)(param_5 + lVar5) = *(int *)(param_5 + lVar5) + iVar7 * param_2;
    } while (uVar2 != param_3);
  }
  return;
}

