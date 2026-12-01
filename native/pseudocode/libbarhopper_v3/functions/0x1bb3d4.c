// rea decompile_all
// name: FUN_001bb3d4
// address: 0x1bb3d4
// body: available
// range: 0x1bb3d4-0x1bb53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bb3d4(undefined8 *param_1,long param_2,void *param_3)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 local_78;
  undefined8 uStack_70;
  long *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long *local_50 [2];
  undefined8 local_38;
  
  FUN_0045c6a4(param_2 + 8);
  pvVar3 = (void *)FUN_001bb53c(*(undefined8 *)(param_2 + 0x18),0);
  memcpy(pvVar3,param_3,(long)*(int *)(param_2 + 0x4c) * (long)*(int *)(param_2 + 0x48));
  FUN_001bb300(&local_38,param_2);
  FUN_001bafa8(&local_78,&local_38,"FeatureExtractorInference()",0x311,
               "photos/vision/barhopper/deep_learning/decoder/oned_decoder_client.cc");
  plVar2 = local_68;
  local_68 = (long *)0x0;
  uStack_58 = uStack_70;
  local_60 = local_78;
  local_50[0] = plVar2;
  FUN_001bc714(&local_68);
  FUN_001ab3ac(local_38);
  if ((plVar2 == (long *)0x0) || (*plVar2 == 0)) {
    FUN_001bd024();
    pvVar3 = (void *)FUN_001bb550(*(undefined8 *)(param_2 + 0x18),0);
    FUN_001bc8f0(param_2 + 0x28);
    iVar1 = *(int *)(param_2 + 0x40);
    FUN_001bb598(&local_60,(long)*(int *)(param_2 + 0x44));
    FUN_001bb564(param_2 + 0x28,(long)iVar1,&local_60);
    FUN_001ab3e8(&local_60);
    lVar4 = 0;
    for (lVar5 = 0; lVar5 < *(int *)(param_2 + 0x40); lVar5 = lVar5 + 1) {
      memcpy(*(void **)(*(long *)(param_2 + 0x28) + lVar4),pvVar3,(long)*(int *)(param_2 + 0x44));
      lVar4 = lVar4 + 0x18;
      pvVar3 = (void *)((long)pvVar3 + (long)*(int *)(param_2 + 0x44));
    }
    *param_1 = 0;
  }
  else {
    FUN_001bb0c8(param_1,&local_60);
    FUN_001bc714(local_50);
  }
  FUN_0045d7e0(param_2 + 8);
  return;
}

