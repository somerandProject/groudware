// rea decompile_all
// name: FUN_003a7088
// address: 0x3a7088
// body: available
// range: 0x3a7088-0x3a72d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003a7088(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  int *piVar8;
  long lVar9;
  char *pcVar10;
  
  iVar2 = FUN_00431bf4(param_2);
  if (iVar2 != 0) {
    return true;
  }
  uVar1 = **(uint **)(param_2 + 0x120);
  lVar9 = (long)(int)uVar1;
  lVar6 = *(long *)(param_2 + 8);
  pcVar10 = (char *)(lVar6 + lVar9 * 0x70 + 0x4c);
  if (*pcVar10 == '\0') {
LAB_003a7174:
    if (-1 < (int)uVar1) goto LAB_003a7178;
LAB_003a71c4:
    piVar8 = (int *)0x0;
  }
  else {
    lVar4 = *(long *)(lVar6 + lVar9 * 0x70 + 0x40);
    if (lVar4 == 0) {
      (**(code **)(param_2 + 0x50))
                (param_2 + 0x28,"%s:%d %s was not true.",
                 "./third_party/tensorflow/lite/core/subgraph.h",0x11b,"t->delegate != nullptr");
    }
    else {
      if (*(int *)(lVar6 + lVar9 * 0x70 + 0x48) == -1) {
        (**(code **)(param_2 + 0x50))
                  (param_2 + 0x28,"%s:%d %s was not true.",
                   "./third_party/tensorflow/lite/core/subgraph.h",0x11c,
                   "t->buffer_handle != kTfLiteNullBufferHandle");
        goto LAB_003a7174;
      }
      pcVar7 = *(code **)(lVar4 + 0x10);
      if (pcVar7 == (code *)0x0) {
        (**(code **)(param_2 + 0x50))
                  (param_2 + 0x28,"%s:%d %s was not true.",
                   "./third_party/tensorflow/lite/core/subgraph.h",0x11d,
                   "t->delegate->CopyFromBufferHandle != nullptr");
      }
      else {
        iVar2 = (*pcVar7)();
        if (iVar2 != 0) goto LAB_003a7174;
        *pcVar10 = '\0';
      }
    }
    if ((int)uVar1 < 0) goto LAB_003a71c4;
LAB_003a7178:
    if (*(ulong *)(param_2 + 0x28) <= (ulong)uVar1) goto LAB_003a71c4;
    piVar8 = (int *)(*(long *)(param_2 + 0x38) + (ulong)uVar1 * 0x70);
  }
  if ((param_3 & 1) != 0) {
    if (*piVar8 != 6) {
      pcVar7 = *(code **)(param_1 + 0x28);
      uVar5 = FUN_004436ec();
      uVar3 = FUN_004436ec(6);
      (*pcVar7)(param_1,"%s:%d %s != %s (%s != %s)","third_party/tensorflow/lite/kernels/while.cc",
                0xc2,"cond_output->type","kTfLiteBool",uVar5,uVar3);
      return true;
    }
    iVar2 = **(int **)(piVar8 + 4);
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        iVar2 = (*(int **)(piVar8 + 4))[1];
        if (iVar2 == 1) goto LAB_003a71f8;
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar10 = "cond_output->dims->data[0]";
        uVar5 = 0xc9;
      }
      else {
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar10 = "cond_output->dims->size";
        uVar5 = 200;
      }
      (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/while.cc",
                uVar5,pcVar10,&DAT_00132fdb,iVar2,1);
      return true;
    }
  }
LAB_003a71f8:
  return **(char **)(piVar8 + 2) != '\0';
}

