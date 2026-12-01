// rea decompile_all
// name: FUN_00460714
// address: 0x460714
// body: available
// range: 0x460714-0x460817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00460714(long *param_1,int *param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  byte bVar7;
  uint local_38;
  uint local_34;
  
  iVar3 = *param_2;
  if ((long)iVar3 - 1U < (ulong)param_1[1]) {
    lVar6 = *param_1;
    if ((char)param_2[3] == '\0') {
      param_3[1] = 0;
      *(undefined8 *)(param_3 + 4) = 0xffffffffffffffff;
    }
    else {
      local_34 = param_2[1];
      if ((int)local_34 < -1) {
        uVar4 = FUN_00460b04(~local_34,&local_34,lVar6);
        if ((uVar4 & 1) == 0) goto LAB_004607bc;
        if (-1 < (int)local_34) goto LAB_0046077c;
        uVar1 = 0x80000001;
        if (local_34 != 0x80000000) {
          uVar1 = local_34;
        }
        local_34 = -uVar1;
        bVar7 = 1;
      }
      else {
LAB_0046077c:
        bVar7 = 0;
      }
      local_38 = param_2[2];
      if (((int)local_38 < -1) &&
         (uVar4 = FUN_00460b04(~local_38,&local_38,*param_1,param_1[1]), (uVar4 & 1) == 0))
      goto LAB_004607bc;
      *(uint *)(param_3 + 4) = local_34;
      *(uint *)(param_3 + 8) = local_38;
      param_3[1] = *(byte *)(param_2 + 3) | bVar7;
    }
    uVar2 = *(undefined1 *)((long)param_2 + 0xe);
    *(ulong *)(param_3 + 0x10) = lVar6 + ((long)iVar3 - 1U) * 0x10;
    uVar5 = 1;
    *param_3 = uVar2;
  }
  else {
LAB_004607bc:
    uVar5 = 0;
  }
  return uVar5;
}

