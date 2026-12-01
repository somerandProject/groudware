// rea decompile_all
// name: FUN_003ec09c
// address: 0x3ec09c
// body: available
// range: 0x3ec09c-0x3ec193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ec09c(long param_1,ulong param_2,ulong param_3,uint param_4,undefined4 param_5,
            undefined8 *param_6)

{
  void *__s;
  undefined8 uVar1;
  
  if ((DAT_004ae038 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
    if ((param_1 - 1U < param_3) && (1 < param_4)) {
      if (param_2 < (ulong)param_4 * param_1 * (ulong)param_4) {
        uVar1 = 2;
      }
      else {
        __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
        if (__s != (void *)0x0) {
          memset(__s,0,0x3a0);
          *(long *)((long)__s + 0x50) = param_1;
          *(ulong *)((long)__s + 0x80) = param_2;
          *(ulong *)((long)__s + 0xb0) = param_3;
          *(uint *)((long)__s + 0x130) = param_4;
          *(undefined4 *)((long)__s + 0x158) = param_5;
          *(undefined4 *)((long)__s + 0x390) = 0;
          *(undefined4 *)((long)__s + 0x1a0) = 0x23;
          *param_6 = __s;
          return 0;
        }
        uVar1 = 6;
      }
    }
  }
  FUN_003f2030(0);
  return uVar1;
}

