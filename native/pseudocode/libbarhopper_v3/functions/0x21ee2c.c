// rea decompile_all
// name: FUN_0021ee2c
// address: 0x21ee2c
// body: available
// range: 0x21ee2c-0x21efe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021ee2c(long param_1,long *param_2,long *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  if ((*(char *)(param_1 + 0x91) == '\0') || (*(char *)(param_1 + 0x18) == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_0021e0f4(&local_70,(*(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210)) / 0x18);
    bVar2 = true;
  }
  FUN_00229254(*(undefined8 *)(param_1 + 0xd0),param_2);
  FUN_001bee60();
  FUN_00229254(*(undefined8 *)(param_1 + 0xd0),param_3);
  FUN_001bee60();
  lVar3 = 0;
  lVar4 = 0;
  for (uVar5 = 0; uVar5 < (ulong)(*(long *)(param_1 + 0xd0) - *(long *)(param_1 + 200) >> 3);
      uVar5 = uVar5 + 1) {
    puVar1 = (undefined4 *)(*(long *)(param_1 + 0xf8) + uVar5 * 4);
    FUN_0021f040(param_1,*puVar1,puVar1[1],*(long *)(param_1 + 0xe0) + lVar3,*param_2 + lVar4,
                 *param_3 + lVar4,param_4,&local_70);
    lVar4 = lVar4 + 0x18;
    lVar3 = lVar3 + 5;
  }
  if (bVar2) {
    FUN_0021f284(param_1,&local_70,param_2,param_3,param_4);
    uStack_88 = uStack_68;
    local_90 = local_70;
    local_70 = 0;
    uStack_68 = 0;
    local_80 = local_60;
    local_60 = 0;
    FUN_0020ac80(&local_90);
  }
  FUN_0021f3f8(param_1 + 0x240,param_1 + 0x228);
  lVar3 = 0;
  lVar4 = 0;
  for (uVar5 = 0; uVar5 < (ulong)(*(long *)(param_1 + 0xd0) - *(long *)(param_1 + 200) >> 3);
      uVar5 = uVar5 + 1) {
    FUN_0020f93c(*(long *)(param_1 + 0xe0) + lVar3,*param_2 + lVar4,*param_3 + lVar4,param_4,
                 *(undefined8 *)(param_1 + 0x88),param_1 + 0x240);
    if ((*(long *)(param_1 + 0x240) != 0) && (*(int *)(*(long *)(param_1 + 0x240) + 0x20) != 0))
    break;
    lVar4 = lVar4 + 0x18;
    lVar3 = lVar3 + 5;
  }
  FUN_0020ac80(&local_70);
  return;
}

