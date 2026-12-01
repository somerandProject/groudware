// rea decompile_all
// name: FUN_003dd980
// address: 0x3dd980
// body: available
// range: 0x3dd980-0x3ddaf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003dd980(float param_1,uint *param_2,int param_3,uint param_4,ulong param_5,void *param_6,
            undefined8 param_7,uint param_8,undefined4 param_9,undefined4 *param_10)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if ((param_8 != 0xffffffff) && (*param_2 <= param_8)) {
    return 2;
  }
  if (param_5 < 7) {
    if (param_3 == 5) {
      if (param_4 != 0) {
        return 2;
      }
    }
    else if (param_3 == 4) {
      if (0xff < param_4) {
        return 2;
      }
    }
    else {
      if (param_3 != 3) goto LAB_003dd9e4;
      if (param_4 != (int)(char)param_4) {
        return 2;
      }
    }
    uVar1 = 2;
    if (0.0 < param_1) {
      uVar1 = 2;
      if (((1.1754944e-38 <= ABS(param_1)) && (!NAN(param_1))) && (ABS(param_1) < INFINITY)) {
        if (param_8 == 0xffffffff) {
          puVar2 = (undefined4 *)FUN_003dc9c8();
          if (puVar2 == (undefined4 *)0x0) {
            return 6;
          }
        }
        else {
          puVar2 = (undefined4 *)(*(long *)(param_2 + 4) + (ulong)param_8 * 0x88);
        }
        puVar2[4] = param_4;
        puVar2[6] = param_1;
        puVar2[1] = 1;
        puVar2[2] = param_3;
        *(ulong *)(puVar2 + 10) = param_5;
        memcpy(puVar2 + 0xc,param_6,param_5 << 3);
        uVar1 = 0;
        puVar2[0x18] = param_9;
        *(undefined8 *)(puVar2 + 0x1a) = param_7;
        *param_10 = *puVar2;
      }
    }
  }
  else {
LAB_003dd9e4:
    uVar1 = 4;
  }
  return uVar1;
}

