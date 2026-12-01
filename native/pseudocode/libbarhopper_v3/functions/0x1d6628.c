// rea decompile_all
// name: FUN_001d6628
// address: 0x1d6628
// body: available
// range: 0x1d6628-0x1d671f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d6628(long *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  undefined4 local_3c;
  long local_38;
  long lStack_30;
  
  local_3c = 0;
  FUN_001bc35c(&local_38,0x2d,&local_3c);
  uVar3 = 0;
  iVar4 = 1;
  do {
    if (uVar3 == (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU))) {
      iVar6 = *(int *)(local_38 + (long)(iVar4 + -1) * 4);
      if (iVar6 == 1) {
        for (uVar2 = iVar4 - 2; -1 < (int)uVar2; uVar2 = uVar2 - 1) {
          FUN_00486608(param_3,*(int *)(local_38 + (ulong)uVar2 * 4) + 0x30);
        }
      }
      FUN_001ab3e8(&local_38);
      return iVar6 == 1;
    }
    uVar5 = 0;
    iVar6 = *(int *)(*param_1 + uVar3 * 4);
    do {
      if ((ulong)(lStack_30 - local_38 >> 2) <= uVar5) goto LAB_001d66bc;
      iVar1 = iVar6 + *(int *)(local_38 + uVar5 * 4) * 900;
      iVar6 = iVar1 / 10;
      *(int *)(local_38 + uVar5 * 4) = iVar1 % 10;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(long)iVar4 || 0x12 < iVar1 + 9U);
    iVar4 = (int)uVar5;
LAB_001d66bc:
    uVar3 = uVar3 + 1;
  } while( true );
}

