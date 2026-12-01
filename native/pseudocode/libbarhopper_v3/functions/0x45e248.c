// rea decompile_all
// name: FUN_0045e248
// address: 0x45e248
// body: available
// range: 0x45e248-0x45e577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0045e248(long param_1,ulong param_2)

{
  ulong *puVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  size_t __len;
  size_t *psVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined1 auStack_168 [240];
  undefined1 auStack_78 [24];
  
  if (param_1 == 0) {
    return (ulong *)0x0;
  }
  FUN_0045e05c(auStack_78);
  uVar4 = FUN_0045e864(param_1,0x20);
  uVar5 = FUN_0045e844(uVar4,*(undefined8 *)(param_2 + 0x130));
  puVar1 = (ulong *)(param_2 + 8);
  do {
    iVar3 = FUN_0045e590(uVar5,*(undefined8 *)(param_2 + 0x138),0);
    if (iVar3 <= *(int *)(param_2 + 0x28)) {
      uVar4 = extraout_x1;
      puVar10 = puVar1;
      while( true ) {
        if ((int)puVar10[4] < iVar3) {
          FUN_0045e8bc(3,uVar4,0x1ce,&DAT_00128000,"valid dimension #%d (%d) in tensor #%d",
                       &DAT_00128000);
          FUN_00464c60();
          uVar4 = extraout_x1_00;
        }
        puVar11 = (ulong *)puVar10[(long)iVar3 + 4];
        if (puVar11 == (ulong *)0x0) break;
        if (puVar11[1] != ((ulong)puVar11 ^ 0xffffffffb37cc16a)) {
          FUN_0045e8bc(3,uVar4,0x1d3,&DAT_00128000,
                       "ANeuralNetworksDiagnosticCompilationInfo_getOutputDataClass",
                       "t factor %d in node #%d");
          FUN_00464c60();
          uVar4 = extraout_x1_01;
        }
        if (puVar11[2] != param_2) {
          FUN_0045e8bc(3,uVar4,0x1d4,&DAT_00128000," kTfLiteInt64)","t factor %d in node #%d");
          FUN_00464c60();
          uVar4 = extraout_x1_02;
        }
        if (puVar1 != puVar10) {
          if (puVar11 <= puVar10) {
            FUN_0045e8bc(3,uVar4,0x1d6,&DAT_00128000,"valid dimension #%d (%d) in tensor #%d",
                         "es in node %d");
            FUN_00464c60();
            uVar4 = extraout_x1_03;
          }
          if (puVar11 <= (ulong *)((long)puVar10 + *puVar10)) {
            FUN_0045e8bc(3,uVar4,0x1d9,&DAT_00128000,"valid dimension #%d (%d) in tensor #%d",
                         "a<int>(op_context.axis), num_axis, op_context.params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<int>(temp_sum))"
                        );
            FUN_00464c60();
            uVar4 = extraout_x1_04;
          }
        }
        puVar10 = puVar11;
        if (uVar5 <= *puVar11) {
          FUN_0045e798(puVar1,puVar11,auStack_168);
          uVar8 = FUN_0045e864(uVar5,*(undefined8 *)(param_2 + 0x138));
          uVar9 = *puVar11;
          if (uVar8 <= uVar9) {
            plVar2 = (long *)((long)puVar11 + uVar5);
            plVar2[1] = (ulong)plVar2 ^ 0x4c833e95;
            plVar2[2] = param_2;
            *plVar2 = uVar9 - uVar5;
            *puVar11 = uVar5;
            FUN_0045e16c(plVar2 + 4,param_2);
          }
          puVar11[1] = (ulong)puVar11 ^ 0x4c833e95;
          if (puVar11[2] != param_2) {
            FUN_0045e8b0();
            FUN_0045e8a4();
            FUN_00464c60(3,extraout_x1_05,0x266);
          }
          *(int *)(param_2 + 0x120) = *(int *)(param_2 + 0x120) + 1;
          FUN_0045e0b4(auStack_78);
          FUN_0045e110(auStack_78);
          return puVar11 + 4;
        }
      }
    }
    FUN_00200e68(param_2);
    __len = FUN_0045e844(uVar5,*(long *)(param_2 + 0x128) << 4);
    if ((*(byte *)(param_2 + 0x124) >> 1 & 1) == 0) {
      psVar6 = mmap((void *)0x0,__len,3,0x22,-1,0);
    }
    else {
      psVar6 = (size_t *)FUN_0045ed44();
    }
    if (psVar6 == (size_t *)0xffffffffffffffff) {
      puVar7 = (undefined4 *)__errno();
      FUN_00464c60(3,"low_level_alloc.cc",0x24c,"mmap error: %d",*puVar7);
    }
    FUN_00200e44(param_2);
    psVar6[1] = (ulong)psVar6 ^ 0x4c833e95;
    psVar6[2] = param_2;
    *psVar6 = __len;
    FUN_0045e16c(psVar6 + 4,param_2);
  } while( true );
}

