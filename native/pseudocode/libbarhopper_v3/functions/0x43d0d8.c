// rea decompile_all
// name: FUN_0043d0d8
// address: 0x43d0d8
// body: available
// range: 0x43d0d8-0x43d1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d0d8(ulong *param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t __n;
  void *__src;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  
  puVar4 = (undefined8 *)param_1[2];
  if (puVar4 == (undefined8 *)param_1[3]) {
    pvVar1 = (void *)*param_1;
    __src = (void *)param_1[1];
    if (__src < pvVar1 || (long)__src - (long)pvVar1 == 0) {
      local_40 = param_1[4];
      uVar3 = (long)puVar4 - (long)pvVar1 >> 4;
      if ((long)puVar4 - (long)pvVar1 == 0) {
        uVar3 = 1;
      }
      local_60 = FUN_001acdbc(local_40,uVar3);
      uStack_58 = local_60 + (uVar3 & 0x1ffffffffffffffc) * 8;
      uStack_48 = local_60 + uVar3 * 0x20;
      local_50 = uStack_58;
      FUN_0043d1d0(&local_60,param_1[1],param_1[2]);
      uVar10 = param_1[1];
      uVar9 = *param_1;
      uVar8 = param_1[3];
      uVar3 = param_1[2];
      param_1[1] = uStack_58;
      *param_1 = local_60;
      param_1[3] = uStack_48;
      param_1[2] = local_50;
      local_60 = uVar9;
      uStack_58 = uVar10;
      local_50 = uVar3;
      uStack_48 = uVar8;
      FUN_0043c008(&local_60);
      puVar4 = (undefined8 *)param_1[2];
    }
    else {
      lVar2 = (((long)__src - (long)pvVar1 >> 5) + 1) / -2;
      __n = (long)puVar4 - (long)__src;
      pvVar1 = (void *)((long)__src + lVar2 * 0x20);
      if (__n != 0) {
        memmove(pvVar1,__src,__n);
        __src = (void *)param_1[1];
      }
      puVar4 = (undefined8 *)((long)pvVar1 + __n);
      param_1[1] = (ulong)((long)__src + lVar2 * 0x20);
      param_1[2] = (ulong)puVar4;
    }
  }
  uVar7 = *param_2;
  uVar6 = param_2[3];
  uVar5 = param_2[2];
  puVar4[1] = param_2[1];
  *puVar4 = uVar7;
  puVar4[3] = uVar6;
  puVar4[2] = uVar5;
  param_1[2] = param_1[2] + 0x20;
  return;
}

