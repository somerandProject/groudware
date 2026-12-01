// rea decompile_all
// name: FUN_002242b4
// address: 0x2242b4
// body: available
// range: 0x2242b4-0x224407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002242b4(long *param_1,uint param_2,long param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  
  uVar3 = (ulong)*(byte *)((long)param_1 + 10);
  lVar2 = *param_1 + (ulong)*(byte *)(param_1 + 1) * 0x28;
  lVar7 = *(long *)(lVar2 + 0x18);
  lVar4 = *(long *)(lVar2 + 0x10);
  lVar11 = *(long *)(lVar2 + 0x28);
  lVar9 = *(long *)(lVar2 + 0x20);
  param_1[uVar3 * 5 + 6] = *(long *)(lVar2 + 0x30);
  param_1[uVar3 * 5 + 3] = lVar7;
  param_1[uVar3 * 5 + 2] = lVar4;
  param_1[uVar3 * 5 + 5] = lVar11;
  param_1[uVar3 * 5 + 4] = lVar9;
  FUN_00223f8c(param_1,(long)(int)(param_2 - 1),uVar3 + 1,0,param_3,param_4);
  lVar4 = param_3 + (long)(int)(param_2 - 1) * 0x28;
  uVar12 = *(undefined8 *)(lVar4 + 0x18);
  uVar10 = *(undefined8 *)(lVar4 + 0x10);
  uVar8 = *(undefined8 *)(lVar4 + 0x28);
  uVar6 = *(undefined8 *)(lVar4 + 0x20);
  lVar2 = *param_1 + (ulong)*(byte *)(param_1 + 1) * 0x28;
  *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)(lVar4 + 0x30);
  *(undefined8 *)(lVar2 + 0x18) = uVar12;
  *(undefined8 *)(lVar2 + 0x10) = uVar10;
  *(undefined8 *)(lVar2 + 0x28) = uVar8;
  *(undefined8 *)(lVar2 + 0x20) = uVar6;
  FUN_00223f8c(param_3,(ulong)*(byte *)(param_3 + 10) - (long)(int)param_2,0,(long)(int)param_2,
               param_3,param_4);
  if (*(char *)((long)param_1 + 0xb) == '\0') {
    for (uVar3 = 0; (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) != uVar3; uVar3 = uVar3 + 1) {
      plVar5 = *(long **)(param_3 + uVar3 * 8 + 0x100);
      uVar1 = uVar3 + *(byte *)((long)param_1 + 10) + 1;
      param_1[(uVar1 & 0xffffffff) + 0x20] = (long)plVar5;
      *(char *)(plVar5 + 1) = (char)uVar1;
      *plVar5 = (long)param_1;
    }
    for (lVar2 = 0x20; lVar2 + -0x20 <= (long)((ulong)*(byte *)(param_3 + 10) - (long)(int)param_2);
        lVar2 = lVar2 + 1) {
      plVar5 = *(long **)(param_3 + (long)(int)param_2 * 8 + lVar2 * 8);
      *(long **)(param_3 + lVar2 * 8) = plVar5;
      *(char *)(plVar5 + 1) = (char)(lVar2 + -0x20);
      *plVar5 = param_3;
    }
  }
  *(char *)((long)param_1 + 10) = *(char *)((long)param_1 + 10) + (char)param_2;
  *(char *)(param_3 + 10) = *(char *)(param_3 + 10) - (char)param_2;
  return;
}

