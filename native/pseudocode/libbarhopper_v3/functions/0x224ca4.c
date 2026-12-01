// rea decompile_all
// name: FUN_00224ca4
// address: 0x224ca4
// body: available
// range: 0x224ca4-0x224da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224ca4(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  undefined8 uVar7;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)(param_1 + 0x38);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
                    (*(long **)(param_1 + 0x10),param_2,&local_18);
  if ((uVar2 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 8);
    plVar3 = *(long **)(lVar4 + 0x10);
    if (plVar3 != (long *)0x0) {
      uVar2 = (**(code **)(*plVar3 + 0x40))(plVar3,param_2);
      if ((uVar2 & 1) == 0) {
        return;
      }
      lVar4 = *(long *)(param_1 + 8);
    }
    local_30 = local_18;
    iVar1 = *(int *)(lVar4 + 0x18);
    uStack_28 = param_2;
    if (iVar1 == 0x7fffffff) {
      FUN_001dbf58(param_1 + 0x50,&local_30);
    }
    else {
      if (iVar1 == 1) {
        *(undefined8 *)(param_1 + 0x48) = param_2;
        *(undefined8 *)(param_1 + 0x40) = local_18;
        uVar7 = local_18;
      }
      else {
        puVar6 = (ulong *)(param_1 + 0x68);
        if ((ulong)(long)iVar1 <= *puVar6 >> 1) {
          FUN_00224aec(puVar6);
        }
        FUN_00224da4(puVar6,&local_30);
        lVar4 = *(long *)(param_1 + 8);
        if (*(ulong *)(param_1 + 0x68) >> 1 < (ulong)(long)*(int *)(lVar4 + 0x18)) {
          return;
        }
        if ((*(ulong *)(param_1 + 0x68) & 1) == 0) {
          puVar5 = (undefined8 *)(param_1 + 0x70);
        }
        else {
          puVar5 = *(undefined8 **)(param_1 + 0x70);
        }
        uVar7 = *puVar5;
      }
      uVar7 = thunk_FUN_002314dc(uVar7,*(undefined8 *)(lVar4 + 8));
      *(undefined8 *)(param_1 + 0x38) = uVar7;
    }
  }
  return;
}

