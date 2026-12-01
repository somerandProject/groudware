// rea decompile_all
// name: FUN_00397ffc
// address: 0x397ffc
// body: available
// range: 0x397ffc-0x398113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00397ffc(int *param_1,undefined8 param_2,int *param_3,undefined8 param_4,int *param_5,
                 undefined8 param_6,long param_7,long param_8)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 local_90;
  undefined2 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70;
  undefined1 local_6c;
  int local_68;
  undefined1 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_50;
  undefined1 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined8 local_40;
  undefined8 uStack_38;
  int local_30;
  undefined1 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  
  uStack_38 = *(undefined8 *)(param_1 + 1);
  if (*(char *)(param_8 + 0x20) == '\0') {
    local_27 = 0;
  }
  else {
    local_27 = 3;
    if (*(char *)((long)param_1 + 0xd) != '\x02') {
      local_27 = *(char *)((long)param_1 + 0xd) == '\x01';
    }
  }
  local_28 = (undefined1)param_1[3];
  uStack_58 = *(undefined8 *)(param_3 + 1);
  local_48 = (undefined1)param_3[3];
  local_47 = 0;
  if (*(char *)(param_8 + 0x20) != '\0') {
    local_47 = 3;
    if (*(char *)((long)param_3 + 0xd) != '\x02') {
      local_47 = *(char *)((long)param_3 + 0xd) == '\x01';
    }
  }
  local_4c = *param_3 != 0;
  uStack_78 = *(undefined8 *)(param_5 + 1);
  local_68 = param_5[3];
  local_88 = 0;
  local_50 = param_3[1];
  if ((bool)local_4c) {
    local_50 = param_3[2];
  }
  local_2c = *param_1 != 0;
  local_90 = *(undefined8 *)(param_7 + 0x18);
  piVar1 = param_1 + 1;
  if ((bool)local_2c) {
    piVar1 = param_1 + 2;
  }
  local_30 = *piVar1;
  local_6c = *param_5 != 0;
  local_70 = param_5[1];
  if ((bool)local_6c) {
    local_70 = param_5[2];
  }
  local_64 = 0;
  local_80 = param_6;
  local_60 = param_4;
  local_40 = param_2;
  uVar2 = FUN_0023a624(*(undefined8 *)(param_8 + 8));
  FUN_00398114(&local_40,&local_60,&local_90,uVar2,&local_80);
  return;
}

