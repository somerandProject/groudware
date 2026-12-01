// rea decompile_all
// name: FUN_0023bef0
// address: 0x23bef0
// body: available
// range: 0x23bef0-0x23c073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0023bef0(long param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ushort *__s1;
  undefined4 *puVar6;
  short sVar7;
  undefined4 *puVar8;
  ushort *__s2;
  long lVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint local_64;
  
  uVar4 = FUN_0023c074(param_1,0);
  sVar7 = *(short *)(param_1 + 0x44) + 2;
  if ((ushort)(*(short *)(param_1 + 0x44) + 2U) < 5) {
    sVar7 = 4;
  }
  *(short *)(param_1 + 0x44) = sVar7;
  FUN_0023c0b8(param_1,sVar7);
  *(short *)(*(long *)(param_1 + 0x30) + 2) = (short)uVar4 - param_2;
  **(undefined2 **)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x44);
  puVar6 = *(undefined4 **)(param_1 + 0x38);
  for (puVar8 = puVar6 + (ulong)*(uint *)(param_1 + 0x40) * -2; puVar8 < puVar6; puVar8 = puVar8 + 2
      ) {
    *(short *)(*(long *)(param_1 + 0x30) + (ulong)*(ushort *)(puVar8 + 1)) =
         (short)uVar4 - (short)*puVar8;
    puVar6 = *(undefined4 **)(param_1 + 0x38);
  }
  uVar2 = *(uint *)(param_1 + 0x40);
  puVar10 = *(uint **)(param_1 + 0x28);
  __s2 = *(ushort **)(param_1 + 0x30);
  lVar9 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined4 **)(param_1 + 0x38) = puVar6 + (ulong)uVar2 * -2;
  uVar1 = ((int)lVar9 - (int)__s2) + (int)puVar10;
  uVar3 = *__s2;
  uVar11 = uVar1;
  local_64 = uVar1;
  if (*(char *)(param_1 + 0x51) != '\0') {
    for (puVar12 = puVar10; uVar11 = uVar1, puVar12 < puVar6 + (ulong)uVar2 * -2;
        puVar12 = puVar12 + 1) {
      uVar11 = *puVar12;
      __s1 = (ushort *)((long)puVar10 + (lVar9 - (ulong)uVar11));
      if ((uVar3 == *__s1) && (iVar5 = memcmp(__s1,__s2,(ulong)uVar3), iVar5 == 0)) {
        __s2 = (ushort *)((long)__s2 + (ulong)(uVar1 - uVar4));
        *(ushort **)(param_1 + 0x30) = __s2;
        local_64 = uVar11;
        break;
      }
    }
  }
  if (uVar11 == ((int)lVar9 + (int)puVar10) - (int)__s2) {
    FUN_0023c0d4(param_1,&local_64);
    lVar9 = *(long *)(param_1 + 0x20);
    puVar10 = *(uint **)(param_1 + 0x28);
    uVar11 = local_64;
  }
  *(uint *)((long)puVar10 + (lVar9 - (ulong)uVar4)) = uVar11 - uVar4;
  *(undefined1 *)(param_1 + 0x46) = 0;
  return uVar4;
}

