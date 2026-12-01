// rea decompile_all
// name: FUN_00215180
// address: 0x215180
// body: available
// range: 0x215180-0x215317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00215180(long param_1,undefined8 param_2,long param_3,undefined1 param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  
  if (*(long *)(param_1 + 8) == 0) {
    return false;
  }
  if (0 < (int)param_5) {
    uVar5 = FUN_00216fdc(*(undefined8 *)(param_1 + 0x20),param_1 + 0x50,
                         (*(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68)) / 0xc);
    if ((uVar5 & 1) == 0) {
      return false;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x68);
    for (lVar7 = *(long *)(param_1 + 0x70) - (long)puVar1; lVar7 != 0; lVar7 = lVar7 + -0xc) {
      uStack_58 = *(undefined8 *)(puVar1 + 1);
      local_60 = CONCAT44(*puVar1,(*(int **)(param_1 + 0x10))[2] - **(int **)(param_1 + 0x10));
      FUN_0021058c(param_1 + 0x50,&local_60);
      puVar1 = puVar1 + 3;
    }
    uVar5 = FUN_0021560c(*(undefined8 *)(param_1 + 0x20),1);
    if ((uVar5 & 1) == 0) {
      return false;
    }
    local_60 = CONCAT44((int)((ulong)param_2 >> 0x20),
                        *(uint *)(param_1 + 0x28) & 1 | (int)param_2 << 1);
    iVar2 = (*(int **)(param_1 + 0x10))[2];
    iVar3 = **(int **)(param_1 + 0x10);
    piVar6 = (int *)FUN_00215628(param_1 + 0x80,&local_60);
    *piVar6 = iVar2 - iVar3;
  }
  if (*(char *)(param_1 + 0xc0) != *(char *)(param_1 + 0xc1)) {
    FUN_002142f4(param_1,0xffffffff,*(char *)(param_1 + 0xc0) != '\0');
  }
  uVar5 = FUN_002170f8(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x10),1);
  if ((uVar5 & 1) == 0) {
    return false;
  }
  local_60 = CONCAT71(local_60._1_7_,param_4);
  FUN_002170d8(*(undefined8 *)(param_1 + 0x10),&local_60);
  FUN_0021c984(*(undefined8 *)(param_1 + 8),param_3,param_3 + 0x18);
  bVar4 = (param_5 & 1) != (uint)*(byte *)(param_1 + 0xc0);
  *(bool *)(param_1 + 0xc0) = bVar4;
  *(bool *)(param_1 + 0xc1) = bVar4;
  if (**(long **)(param_1 + 0x20) == 0) {
    return true;
  }
  return *(int *)(**(long **)(param_1 + 0x20) + 0x20) == 0;
}

