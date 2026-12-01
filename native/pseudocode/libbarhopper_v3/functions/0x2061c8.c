// rea decompile_all
// name: FUN_002061c8
// address: 0x2061c8
// body: available
// range: 0x2061c8-0x206317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002061c8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 auStack_48 [40];
  
  if (*(double *)(param_2 + 0x10) < *(double *)(param_2 + 8)) {
    *param_1 = &PTR_FUN_00494298;
    uVar1 = *(undefined8 *)(param_2 + 0x18);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_1[4] = *(undefined8 *)(param_2 + 0x20);
    param_1[3] = uVar1;
    param_1[2] = uVar4;
    param_1[1] = uVar3;
    return;
  }
  dVar2 = (double)FUN_001ff384(param_2 + 0x18);
  dVar5 = *(double *)(param_2 + 8);
  local_50 = 0x400921fb54442d18;
  dVar7 = -*(double *)(param_2 + 0x10);
  dVar2 = (3.141592653589793 - dVar2) + -5.551115123125783e-16;
  if (dVar7 <= dVar5) {
    dVar7 = dVar5;
  }
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  if (0.0 <= dVar7) {
    if (dVar2 + dVar7 + dVar7 < 1.354e-15) goto LAB_00206294;
  }
  else {
    dVar5 = dVar5 + 1.5707963267948966;
    dVar7 = 1.5707963267948966 - *(double *)(param_2 + 0x10);
    if (1.5707963267948966 <= dVar2) {
      dVar6 = 1.687e-15;
      dVar7 = dVar5 + dVar7;
    }
    else {
      dVar6 = 1.765e-15;
      if (dVar7 <= dVar5) {
        dVar7 = dVar5;
      }
      dVar7 = dVar2 * dVar7;
    }
    if (dVar7 < dVar6) {
LAB_00206294:
      *param_1 = &PTR_FUN_00494298;
      param_1[2] = 0x3ff921fb54442d18;
      param_1[1] = 0xbff921fb54442d18;
      param_1[4] = 0x400921fb54442d18;
      param_1[3] = 0xc00921fb54442d18;
      return;
    }
  }
  if (0.0 < dVar2) {
    local_50 = 0;
  }
  local_58 = 0x3ce2000000000000;
  FUN_001ff9f4(auStack_48,param_2,&local_58);
  FUN_001ffce0(param_1,auStack_48);
  return;
}

