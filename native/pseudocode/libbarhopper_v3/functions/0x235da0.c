// rea decompile_all
// name: FUN_00235da0
// address: 0x235da0
// body: available
// range: 0x235da0-0x235ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00235da0(undefined8 *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  void *__s;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  
  if ((int)param_3 < 0) {
    uVar2 = FUN_00236174();
    FUN_00233598(uVar2,0);
    uVar2 = 0;
  }
  else {
    uVar1 = param_3 >> 6;
    *(int *)(param_1 + 2) = (int)param_2[2];
    uVar2 = FUN_00233f7c(param_1,(long)(int)(uVar1 + 1 + (int)param_2[1]));
    if ((int)uVar2 != 0) {
      __s = (void *)*param_1;
      lVar5 = *param_2;
      *(undefined8 *)((long)__s + (long)(int)((int)param_2[1] + uVar1) * 8) = 0;
      if ((param_3 & 0x3f) == 0) {
        lVar3 = (long)(int)param_2[1];
        while (0 < lVar3) {
          *(undefined8 *)((long)__s + lVar3 * 8 + (ulong)uVar1 * 8 + -8) =
               *(undefined8 *)(lVar5 + -8 + lVar3 * 8);
          lVar3 = lVar3 + -1;
        }
      }
      else {
        iVar4 = (int)param_2[1] + uVar1;
        lVar3 = (long)(int)param_2[1];
        while (0 < lVar3) {
          uVar6 = *(ulong *)(lVar5 + -8 + lVar3 * 8);
          *(ulong *)((long)__s + (long)iVar4 * 8) =
               *(ulong *)((long)__s + (long)iVar4 * 8) |
               uVar6 >> ((ulong)(0x40 - (param_3 & 0x3f)) & 0x3f);
          *(ulong *)((long)__s + lVar3 * 8 + (ulong)uVar1 * 8 + -8) = uVar6 << (param_3 & 0x3f);
          iVar4 = iVar4 + -1;
          lVar3 = lVar3 + -1;
        }
      }
      if (uVar1 != 0) {
        memset(__s,0,(ulong)(uVar1 << 3));
      }
      *(uint *)(param_1 + 1) = uVar1 + 1 + (int)param_2[1];
      FUN_00234250(param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}

