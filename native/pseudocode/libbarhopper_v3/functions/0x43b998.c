// rea decompile_all
// name: FUN_0043b998
// address: 0x43b998
// body: available
// range: 0x43b998-0x43bb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043b998(long param_1,int param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  
  uVar2 = FUN_0021c41c(*(undefined8 *)(param_1 + 0x10));
  if (uVar2 < (ulong)(*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 5)) {
    (**(code **)(*(long *)(param_1 + 8) + 0x28))
              (*(long *)(param_1 + 8),"%s:%d %s was not true.",
               "third_party/tensorflow/lite/arena_planner.cc",0xbd,
               "graph_info_->num_tensors() >= allocs_.size()");
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_0021c41c(*(undefined8 *)(param_1 + 0x10));
    FUN_0024bed4(param_1 + 0x30,uVar3,&DAT_001476c0);
    uVar3 = FUN_0021c41c(*(undefined8 *)(param_1 + 0x10));
    FUN_0024bed4((long *)(param_1 + 0x48),uVar3,&DAT_001476c0);
    uVar3 = FUN_0021c41c(*(undefined8 *)(param_1 + 0x10));
    FUN_0043b56c((long *)(param_1 + 0x18),uVar3);
    for (uVar2 = (ulong)param_2;
        (uVar2 <= (ulong)(long)param_3 && (uVar4 = FUN_0043c8fc(), uVar2 < uVar4));
        uVar2 = uVar2 + 1) {
      lVar5 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),uVar2);
      piVar6 = *(int **)(lVar5 + 0x18);
      for (lVar5 = 0; lVar5 < *piVar6; lVar5 = lVar5 + 1) {
        lVar7 = (long)piVar6[lVar5 + 1];
        *(int *)(*(long *)(param_1 + 0x30) + lVar7 * 4) = (int)uVar2;
        if (*(char *)(param_1 + 0xf0) == '\0') {
          *(int *)(*(long *)(param_1 + 0x48) + lVar7 * 4) = (int)uVar2;
        }
      }
    }
    uVar3 = FUN_0043bb20(param_1,param_2,param_3);
    if (((int)uVar3 == 0) && (uVar3 = FUN_0043bc54(param_1), (int)uVar3 == 0)) {
      iVar8 = 0;
      do {
        iVar1 = FUN_0021c41c(*(undefined8 *)(param_1 + 0x10));
        if (iVar1 <= iVar8) {
          uVar3 = 0;
          break;
        }
        uVar3 = FUN_0043c960();
        iVar8 = iVar8 + 1;
      } while ((int)uVar3 == 0);
    }
  }
  FUN_001c86f0(uVar3);
  return;
}

