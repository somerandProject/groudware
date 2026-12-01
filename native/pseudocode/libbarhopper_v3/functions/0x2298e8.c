// rea decompile_all
// name: FUN_002298e8
// address: 0x2298e8
// body: available
// range: 0x2298e8-0x229a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002298e8(long param_1,undefined8 param_2,byte param_3)

{
  bool bVar1;
  double extraout_x8;
  double extraout_x8_00;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double local_80;
  double dStack_78;
  byte local_70;
  double local_60;
  double dStack_58;
  
  dVar2 = (double)FUN_00229798(param_1,param_2,1);
  if (3.141592653589793 <= dVar2) {
    bVar1 = false;
    *(undefined8 *)(param_1 + 0x50) = 0xc00921fb54442d18;
    *(undefined8 *)(param_1 + 0x48) = 0x400921fb54442d18;
  }
  else {
    dVar3 = (double)FUN_00229668(param_1,param_2);
    dVar4 = dVar2;
    dVar5 = 1.5707963267948966;
    if ((param_3 & 1) == 0) {
      dVar4 = 1.5707963267948966;
      dVar5 = dVar2;
    }
    dVar2 = remainder(dVar3 - dVar4,6.283185307179586);
    dVar5 = remainder(dVar5 + dVar3,6.283185307179586);
    local_60 = dVar2;
    dStack_58 = dVar5;
    if ((dVar2 == -3.141592653589793) && (dVar5 != 3.141592653589793)) {
      dVar5 = (double)FUN_00229a44();
      local_60 = extraout_x8;
    }
    if ((dVar2 != 3.141592653589793) && (dVar5 == -3.141592653589793)) {
      FUN_00229a44();
      dStack_58 = extraout_x8_00;
    }
    if ((*(double *)(param_1 + 0x48) == -3.141592653589793) &&
       (*(double *)(param_1 + 0x50) == 3.141592653589793)) {
      local_70 = param_3 & 1;
      dStack_78 = dStack_58;
      local_80 = local_60;
      FUN_001bf1cc(param_1 + 0x58,&local_80);
    }
    else {
      FUN_00229844(param_1,&local_60,param_3 & 1);
      if (*(double *)(param_1 + 0x48) == 3.141592653589793) {
        return *(double *)(param_1 + 0x50) != -3.141592653589793;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}

