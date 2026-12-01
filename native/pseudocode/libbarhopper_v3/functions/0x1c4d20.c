// rea decompile_all
// name: FUN_001c4d20
// address: 0x1c4d20
// body: available
// range: 0x1c4d20-0x1c4e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c4d20(undefined8 param_1,ulong param_2,long *param_3,int *param_4,undefined4 *param_5,
                 float *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  
  iVar2 = FUN_001c3020(param_4);
  iVar6 = *param_4;
  fVar8 = (float)FUN_001c4e9c(param_3,iVar6 == 5);
  puVar4 = (undefined8 *)*param_3;
  iVar10 = (int)*puVar4 + (int)((ulong)*puVar4 >> 0x20) +
           (int)puVar4[1] + (int)((ulong)puVar4[1] >> 0x20);
  if (iVar6 == 5) {
    iVar6 = 3;
    uVar5 = 4;
  }
  else {
    iVar6 = 5;
    iVar10 = *(int *)(puVar4 + 2) + iVar10 + *(int *)((long)puVar4 + 0x14);
    uVar5 = 6;
  }
  iVar1 = (iVar2 + -1) / 2;
  do {
    iVar3 = iVar10;
    iVar7 = iVar6;
    if ((ulong)(param_3[1] - (long)puVar4 >> 2) <= uVar5) {
      iVar10 = *(int *)(param_3[1] + -4);
      fVar11 = (float)iVar10;
      iVar7 = iVar7 - (int)(fVar11 / fVar8);
      uVar9 = FUN_001c4ed8(param_1,iVar3 - iVar10);
      iVar10 = iVar1 - iVar7;
      if ((param_2 & 1) != 0) {
        iVar10 = iVar1 + iVar7 + 1;
      }
      *param_5 = uVar9;
      param_5[1] = fVar11;
      goto LAB_001c4e5c;
    }
    iVar10 = *(int *)((long)puVar4 + uVar5 * 4);
    fVar11 = (float)iVar10 / fVar8;
    iVar6 = iVar7 + (int)fVar11;
    iVar10 = iVar10 + iVar3;
    if (iVar6 == iVar1) {
      uVar9 = FUN_001c4ed8(param_1,iVar10);
      *param_5 = uVar9;
      param_5[1] = fVar11;
      fVar8 = (float)iVar2;
      if ((param_2 & 1) == 0) {
        fVar8 = 0.0;
      }
      goto LAB_001c4e80;
    }
    uVar5 = uVar5 + 1;
  } while (iVar6 <= iVar1);
  uVar9 = FUN_001c4ed8(param_1,iVar3);
  *param_5 = uVar9;
  param_5[1] = fVar11;
  iVar10 = (iVar2 - iVar1) + iVar7;
  if ((param_2 & 1) == 0) {
    iVar10 = iVar1 - iVar7;
  }
LAB_001c4e5c:
  fVar8 = (float)iVar10;
LAB_001c4e80:
  *param_6 = fVar8;
  return;
}

