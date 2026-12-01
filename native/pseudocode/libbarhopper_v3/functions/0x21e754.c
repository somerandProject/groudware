// rea decompile_all
// name: FUN_0021e754
// address: 0x21e754
// body: available
// range: 0x21e754-0x21e89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e754(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,int param_8)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  piVar1 = (int *)(*(long *)(param_4 + 0xb0) + (long)param_8 * 8);
  lVar3 = *(long *)(param_4 + 0x98) + (long)*piVar1 * 0x18;
  lVar4 = *(long *)(param_4 + 0x98) + (long)piVar1[1] * 0x18;
  local_78 = FUN_001fb58c(lVar4,lVar3);
  uStack_70 = param_2;
  local_68 = param_3;
  local_90 = FUN_001fc18c(lVar3,lVar4);
  uStack_88 = param_2;
  local_80 = param_3;
  FUN_001fb988(param_5,lVar3,lVar4,&local_90);
  local_60 = FUN_00214110();
  puVar2 = &local_a8;
  uStack_58 = param_2;
  local_50 = param_3;
  local_a8 = FUN_0021ea6c();
  uStack_a0 = param_2;
  local_98 = param_3;
  FUN_001f3ca0(&local_90);
  local_d8 = FUN_001fdbac();
  uStack_d0 = param_2;
  local_c8 = param_3;
  local_c0 = FUN_0021ea6c();
  uStack_b8 = param_2;
  local_b0 = param_3;
  local_d8 = FUN_001fb58c(&local_60,&local_a8);
  uStack_d0 = param_2;
  local_c8 = param_3;
  dVar5 = (double)FUN_001f988c(&local_d8,&local_78);
  if (0.0 <= dVar5) {
    puVar2 = &local_c0;
    local_d8 = FUN_001fb58c(&local_c0,&local_60);
    uStack_d0 = param_2;
    local_c8 = param_3;
    dVar5 = (double)FUN_001f988c(&local_d8,&local_78);
    if (0.0 <= dVar5) goto LAB_0021e878;
  }
  local_50 = puVar2[2];
  uStack_58 = puVar2[1];
  local_60 = *puVar2;
LAB_0021e878:
  FUN_0021dfb4(param_4,&local_60);
  return;
}

