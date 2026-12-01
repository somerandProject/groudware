// rea decompile_all
// name: FUN_001be344
// address: 0x1be344
// body: available
// range: 0x1be344-0x1be4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001be344(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined4 local_50 [4];
  undefined1 auStack_40 [12];
  undefined4 local_34;
  
  local_50[0] = FUN_00435190(*(undefined8 *)(param_2 + 0x388));
  local_34 = 0;
  lVar1 = FUN_001bb35c(local_50,&local_34,"interpreter_->Invoke() == kTfLiteOk");
  if (lVar1 == 0) {
    uVar6 = 0;
    for (lVar1 = 0; lVar1 < *(int *)(param_2 + 0xb0); lVar1 = lVar1 + 1) {
      lVar2 = FUN_001bb550(*(undefined8 *)(param_2 + 0x388),(int)lVar1 << 1 | 1);
      uVar6 = (ulong)(int)uVar6;
      for (iVar3 = 0; iVar3 < *(int *)(*(long *)(param_2 + 0xd0) + lVar1 * 4); iVar3 = iVar3 + 1) {
        for (lVar4 = 0; iVar5 = *(int *)(param_2 + 0x8c), lVar4 < iVar5; lVar4 = lVar4 + 1) {
          if (*(char *)(param_2 + 0x170) == '\0') {
            iVar5 = (int)lVar4 + 1 + (iVar5 + 1) * iVar3;
          }
          else {
            iVar5 = (int)lVar4 + iVar5 * iVar3;
          }
          *(float *)(*(long *)(*(long *)(param_2 + 0x98) + lVar4 * 0x18) + uVar6 * 4) =
               *(float *)(*(long *)(param_2 + 0x130) + lVar1 * 4) *
               (float)(int)((uint)*(byte *)(lVar2 + iVar5) -
                           *(int *)(*(long *)(param_2 + 0x118) + lVar1 * 4));
        }
        uVar6 = uVar6 + 1;
      }
    }
    lVar1 = FUN_001bdab4(uVar6 & 0xffffffff,*(undefined4 *)(param_2 + 0xb4),
                         "current_scores_index == output_scores_size_");
    if (lVar1 == 0) {
      *param_1 = 0;
      return;
    }
    FUN_001c0bc4();
    FUN_0023d6cc(0x1ca);
    FUN_001bb0c8(param_1,local_50);
  }
  else {
    FUN_001c0bc4();
    FUN_0023d6cc(0x1b8);
    FUN_001bb0c8(param_1,local_50);
  }
  FUN_001bc714(auStack_40);
  return;
}

