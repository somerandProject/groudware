// rea decompile_all
// name: FUN_003ef4c0
// address: 0x3ef4c0
// body: available
// range: 0x3ef4c0-0x3ef617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ef4c0(float param_1,ulong param_2,ulong param_3,ulong param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 *param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *__s;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  if (param_1 <= 0.0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 2;
    if ((((1.1754944e-38 <= ABS(param_1)) && (!NAN(param_1))) && (ABS(param_1) < INFINITY)) &&
       ((char)param_6 < (char)param_7)) {
      if (DAT_004af238 != (code *)0x0) {
        (*DAT_004af238)(1.0 / param_1,&local_58,param_5,param_6,param_7);
      }
      uVar1 = DAT_004af230;
      if ((DAT_004ae038 & 1) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
        if ((param_2 - 1 < param_3) && (param_2 <= param_4)) {
          __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
          if (__s == (void *)0x0) {
            uVar2 = 6;
          }
          else {
            memset(__s,0,0x3a0);
            *(ulong *)((long)__s + 0x50) = param_2;
            *(ulong *)((long)__s + 0x80) = param_3;
            *(ulong *)((long)__s + 0xb0) = param_4;
            uVar2 = 0;
            *(undefined8 *)((long)__s + 0x1b0) = uVar1;
            *(undefined4 *)((long)__s + 0x1a0) = 0x14;
            *(undefined4 *)((long)__s + 0x158) = param_8;
            *(undefined4 *)((long)__s + 0x390) = 0;
            *(undefined8 *)((long)__s + 0x168) = uStack_50;
            *(undefined8 *)((long)__s + 0x160) = local_58;
            *(undefined4 *)((long)__s + 0x170) = local_48;
            *param_9 = __s;
          }
        }
      }
    }
  }
  return uVar2;
}

