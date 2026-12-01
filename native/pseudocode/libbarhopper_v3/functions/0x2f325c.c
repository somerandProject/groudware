// rea decompile_all
// name: FUN_002f325c
// address: 0x2f325c
// body: available
// range: 0x2f325c-0x2f349b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f325c(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  int *local_70;
  int *local_68;
  long local_58;
  
  uVar4 = FUN_003d9114(param_1,param_2,0,&local_58);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_003d9114(param_1,param_2,1,&local_68);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  auVar10 = FUN_003d9270(param_1,param_2,0,&local_70);
  if (auVar10._0_4_ != 0) {
    return auVar10._0_8_;
  }
  iVar1 = *local_68;
  if ((iVar1 == 9) || (iVar1 == 3)) {
    if (*local_70 == 1) {
      uVar4 = FUN_002f30b0(param_1,auVar10._8_8_,local_58);
      return uVar4;
    }
    iVar1 = *(int *)(*(long *)(local_68 + 4) + 4);
    if (iVar1 != 0) {
      if (local_58 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)(local_58 + 8);
      }
      if (0 < *(int *)(*(long *)(local_58 + 0x10) + 4)) {
        lVar8 = *(long *)(local_70 + 2);
        lVar9 = *(long *)(local_68 + 2);
        lVar7 = 0;
        uVar3 = 0;
        if ((long)iVar1 != 0) {
          uVar3 = *(ulong *)(local_68 + 10) / (ulong)(long)iVar1;
        }
        while ((iVar2 = *(int *)(lVar6 + lVar7 * 4), iVar2 < iVar1 && (-1 < iVar2))) {
          memcpy((void *)(lVar8 + ((long)((uVar3 << 0x20) * lVar7) >> 0x20)),
                 (void *)(lVar9 + iVar2 * (int)uVar3),(long)(int)uVar3);
          lVar7 = lVar7 + 1;
          if (*(int *)(*(long *)(local_58 + 0x10) + 4) <= lVar7) {
            return 0;
          }
        }
        pcVar5 = *(code **)(param_1 + 0x28);
        goto LAB_002f3484;
      }
    }
  }
  else {
    if (iVar1 != 1) {
      (**(code **)(param_1 + 0x28))(param_1,"Type not currently supported.");
      return 1;
    }
    iVar1 = *(int *)(*(long *)(local_68 + 4) + 4);
    if (iVar1 != 0) {
      if (local_70 == (int *)0x0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)(local_70 + 2);
      }
      if (local_58 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = *(long *)(local_58 + 8);
      }
      if (0 < *(int *)(*(long *)(local_58 + 0x10) + 4)) {
        lVar9 = *(long *)(local_68 + 2);
        lVar8 = 0;
        uVar3 = 0;
        if ((long)iVar1 != 0) {
          uVar3 = *(ulong *)(local_68 + 10) / (ulong)(long)iVar1;
        }
        while ((iVar2 = *(int *)(lVar7 + lVar8 * 4), iVar2 < iVar1 && (-1 < iVar2))) {
          memcpy((void *)(lVar6 + ((long)((uVar3 << 0x20) * lVar8) >> 0x20)),
                 (void *)(lVar9 + iVar2 * (int)uVar3),(long)(int)uVar3);
          lVar8 = lVar8 + 1;
          if (*(int *)(*(long *)(local_58 + 0x10) + 4) <= lVar8) {
            return 0;
          }
        }
        pcVar5 = *(code **)(param_1 + 0x28);
LAB_002f3484:
        (*pcVar5)(param_1,"Embedding Lookup: index out of bounds. Got %d, and bounds are [0, %d]",
                  iVar2,iVar1 + -1);
        return 1;
      }
    }
  }
  return 0;
}

