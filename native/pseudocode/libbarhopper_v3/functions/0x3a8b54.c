// rea decompile_all
// name: FUN_003a8b54
// address: 0x3a8b54
// body: available
// range: 0x3a8b54-0x3a8da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a8b54(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  code *pcVar9;
  int *piVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  long local_48;
  
  uVar6 = FUN_003d9114(param_1,param_2,0,&local_48);
  if ((int)uVar6 == 0) {
    iVar3 = **(int **)(local_48 + 0x10);
    if (iVar3 - 1U == 0 || iVar3 < 1) {
      pcVar9 = *(code **)(param_1 + 0x28);
      pcVar8 = "num_dims >= 2";
      uVar6 = 0x6e;
    }
    else {
      uVar6 = FUN_003d9114(param_1,param_2,1,&local_58);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      if (local_58 == 0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = *(int **)(local_58 + 8);
      }
      iVar4 = *piVar10;
      uVar12 = CONCAT13(POPCOUNT((char)((uint)iVar4 >> 0x18)),
                        CONCAT12(POPCOUNT((char)((uint)iVar4 >> 0x10)),
                                 CONCAT11(POPCOUNT((char)((uint)iVar4 >> 8)),POPCOUNT((char)iVar4)))
                       );
      uVar11 = NEON_uaddlv((ulong)uVar12,1);
      if (CONCAT22((short)(uVar12 >> 0x10),uVar11) == 1) {
        iVar5 = piVar10[1];
        uVar12 = CONCAT13(POPCOUNT((char)((uint)iVar5 >> 0x18)),
                          CONCAT12(POPCOUNT((char)((uint)iVar5 >> 0x10)),
                                   CONCAT11(POPCOUNT((char)((uint)iVar5 >> 8)),POPCOUNT((char)iVar5)
                                           )));
        uVar11 = NEON_uaddlv((ulong)uVar12,1);
        if (CONCAT22((short)(uVar12 >> 0x10),uVar11) == 1) {
          iVar1 = iVar5;
          if (iVar5 < 0) {
            iVar1 = iVar5 + 1;
          }
          iVar2 = iVar1 >> 1;
          if (iVar1 >> 1 <= iVar4) {
            iVar2 = iVar4;
          }
          iVar4 = iVar2;
          if (iVar2 < 0) {
            iVar4 = iVar2 + 1;
          }
          uVar6 = FUN_003d9270(param_1,param_2,0,&local_60);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          lVar7 = FUN_004432c0(*(undefined8 *)(local_48 + 0x10));
          *(int *)(lVar7 + 4 + (ulong)(iVar3 - 2) * 4) = *piVar10;
          iVar1 = piVar10[1];
          if (iVar1 < 0) {
            iVar1 = iVar1 + 1;
          }
          *(int *)(lVar7 + 4 + (ulong)(iVar3 - 1U) * 4) = (iVar1 >> 1) + 1;
          uVar6 = (**(code **)(param_1 + 0x20))(param_1,local_60,lVar7);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_003d935c(param_1,param_2,0,&local_68);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          lVar7 = FUN_00443298(1);
          *(int *)(lVar7 + 4) = (int)SQRT((double)iVar2) + 2;
          uVar6 = (**(code **)(param_1 + 0x20))(param_1,local_68,lVar7);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_003d935c(param_1,param_2,1,&local_70);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          lVar7 = FUN_00443298(1);
          iVar3 = iVar5 + 3;
          if (-1 < iVar5) {
            iVar3 = iVar5;
          }
          *(int *)(lVar7 + 4) = (iVar4 >> 1) + (iVar3 >> 2);
          uVar6 = (**(code **)(param_1 + 0x20))(param_1,local_70,lVar7);
          return uVar6;
        }
        pcVar9 = *(code **)(param_1 + 0x28);
        pcVar8 = "IsPowerOfTwo(fft_length_data[1])";
        uVar6 = 0x75;
      }
      else {
        pcVar9 = *(code **)(param_1 + 0x28);
        pcVar8 = "IsPowerOfTwo(fft_length_data[0])";
        uVar6 = 0x74;
      }
    }
    (*pcVar9)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/rfft2d.cc",uVar6
              ,pcVar8);
    uVar6 = 1;
  }
  return uVar6;
}

