// rea decompile_all
// name: FUN_003ecf5c
// address: 0x3ecf5c
// body: available
// range: 0x3ecf5c-0x3ed0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_003ecf5c(undefined1 param_1 [16],undefined8 param_2,ulong param_3,ulong param_4,ulong param_5,
            undefined4 param_6,undefined8 *param_7)

{
  size_t __n;
  void *__s;
  void *__s_00;
  undefined8 uVar1;
  undefined8 local_60;
  undefined4 local_58;
  
  if ((float)param_2 <= param_1._0_4_) {
    uVar1 = 2;
  }
  else {
    if (DAT_004aeda8 != (code *)0x0) {
      (*DAT_004aeda8)(0,param_1._0_8_,param_2,&local_60);
    }
    if ((_DAT_004ae038 & 1) == 0) {
      __s_00 = (void *)0x0;
      uVar1 = 1;
    }
    else {
      __s_00 = (void *)0x0;
      if ((_DAT_004ae038 >> 1 & 1) == 0) {
        uVar1 = 5;
      }
      else {
        uVar1 = 2;
        if ((param_3 - 1 < param_4) && (param_3 <= param_5)) {
          __s_00 = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,0x3a0);
          if (__s_00 != (void *)0x0) {
            memset(__s_00,0,0x3a0);
            __n = param_3 * 4 + 0x10;
            __s = (void *)(*DAT_004ae060)(DAT_004ae040,0x10,__n);
            if (__s != (void *)0x0) {
              memset(__s,0,__n);
              *(void **)((long)__s_00 + 0x138) = __s;
              *(ulong *)((long)__s_00 + 0x50) = param_3;
              *(ulong *)((long)__s_00 + 0x80) = param_4;
              *(ulong *)((long)__s_00 + 0xb0) = param_5;
              *(undefined4 *)((long)__s_00 + 0x1a0) = 0x2d;
              *(undefined4 *)((long)__s_00 + 0x158) = param_6;
              *(undefined4 *)((long)__s_00 + 0x390) = 0;
              *(undefined4 *)((long)__s_00 + 0x170) = local_58;
              *(undefined8 *)((long)__s_00 + 0x168) = local_60;
              *param_7 = __s_00;
              return 0;
            }
          }
          uVar1 = 6;
        }
      }
    }
    FUN_003f2030(__s_00);
  }
  return uVar1;
}

