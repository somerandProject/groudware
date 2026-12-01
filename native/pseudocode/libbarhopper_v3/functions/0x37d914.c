// rea decompile_all
// name: FUN_0037d914
// address: 0x37d914
// body: available
// range: 0x37d914-0x37df6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37df68 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0037d914(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 *******pppppppuVar7;
  code *pcVar8;
  undefined8 ******ppppppuVar9;
  undefined1 auStack_158 [88];
  undefined8 local_100;
  undefined8 *******local_f8 [3];
  undefined8 local_e0;
  undefined4 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *******local_b8;
  int local_b0 [2];
  void *local_a8;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 *******local_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *puStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_b0[0] = 0;
  local_e0 = *(undefined8 *)(param_2 + 0x28);
  puVar5 = (undefined4 *)FUN_003d90c8(param_1,param_2,0);
  local_d8 = puVar5;
  local_d0 = FUN_003d90c8(param_1,param_2,1);
  local_c8 = FUN_003d90c8(param_1,param_2,2);
  local_c0 = FUN_003d90c8(param_1,param_2,3);
  local_b8 = (undefined8 *******)FUN_003d9224(param_1,param_2,0);
  local_90 = **(undefined4 **)(puVar5 + 4);
  if ((*(int *)(local_b8 + 4) == 4) && (iVar4 = FUN_0037cffc(param_1,&local_e0), iVar4 != 0))
  goto LAB_0037de84;
  FUN_0037c920(auStack_158,&local_e0);
  pppppppuVar3 = local_b8;
  puVar5 = local_d8;
  switch(*local_d8) {
  case 1:
    if (local_b8 == (undefined8 *******)0x0) {
      local_88 = (undefined4 *)((ulong)local_88._4_4_ << 0x20);
      local_100 = *(long *)(local_d8 + 2);
      local_f8[0] = (undefined8 *******)0x0;
    }
    else {
      ppppppuVar9 = local_b8[2];
      uVar1 = *(uint *)ppppppuVar9;
      local_88 = (undefined4 *)CONCAT44(local_88._4_4_,uVar1);
      if ((int)uVar1 < 6) {
        pppppppuVar7 = &local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80 = pppppppuVar7;
      }
      memcpy(pppppppuVar7,(uint *)((long)ppppppuVar9 + 4),(long)(int)uVar1 << 2);
      local_100 = *(long *)(puVar5 + 2);
      local_f8[0] = (undefined8 *******)pppppppuVar3[1];
    }
    FUN_0037e0d0(auStack_158,local_b0,&local_88,&local_100);
    break;
  case 2:
    if (local_b8 == (undefined8 *******)0x0) {
      local_88 = (undefined4 *)((ulong)local_88._4_4_ << 0x20);
      local_100 = *(long *)(local_d8 + 2);
      local_f8[0] = (undefined8 *******)0x0;
    }
    else {
      ppppppuVar9 = local_b8[2];
      uVar1 = *(uint *)ppppppuVar9;
      local_88 = (undefined4 *)CONCAT44(local_88._4_4_,uVar1);
      if ((int)uVar1 < 6) {
        pppppppuVar7 = &local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80 = pppppppuVar7;
      }
      memcpy(pppppppuVar7,(uint *)((long)ppppppuVar9 + 4),(long)(int)uVar1 << 2);
      local_100 = *(long *)(puVar5 + 2);
      local_f8[0] = (undefined8 *******)pppppppuVar3[1];
    }
    FUN_0037ebc0(auStack_158,local_b0,&local_88,&local_100);
    break;
  case 3:
    if (local_b8 == (undefined8 *******)0x0) {
      local_88 = (undefined4 *)((ulong)local_88._4_4_ << 0x20);
      local_100 = *(long *)(local_d8 + 2);
      local_f8[0] = (undefined8 *******)0x0;
    }
    else {
      ppppppuVar9 = local_b8[2];
      uVar1 = *(uint *)ppppppuVar9;
      local_88 = (undefined4 *)CONCAT44(local_88._4_4_,uVar1);
      if ((int)uVar1 < 6) {
        pppppppuVar7 = &local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80 = pppppppuVar7;
      }
      memcpy(pppppppuVar7,(uint *)((long)ppppppuVar9 + 4),(long)(int)uVar1 << 2);
      local_100 = *(long *)(puVar5 + 2);
      local_f8[0] = (undefined8 *******)pppppppuVar3[1];
    }
    FUN_00380184(auStack_158,local_b0,&local_88,&local_100);
    break;
  case 4:
    if (local_b8 == (undefined8 *******)0x0) {
      local_88 = (undefined4 *)((ulong)local_88._4_4_ << 0x20);
      local_100 = *(long *)(local_d8 + 2);
      local_f8[0] = (undefined8 *******)0x0;
    }
    else {
      ppppppuVar9 = local_b8[2];
      uVar1 = *(uint *)ppppppuVar9;
      local_88 = (undefined4 *)CONCAT44(local_88._4_4_,uVar1);
      if ((int)uVar1 < 6) {
        pppppppuVar7 = &local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80 = pppppppuVar7;
      }
      memcpy(pppppppuVar7,(uint *)((long)ppppppuVar9 + 4),(long)(int)uVar1 << 2);
      local_100 = *(long *)(puVar5 + 2);
      local_f8[0] = (undefined8 *******)pppppppuVar3[1];
    }
    FUN_0037f6b0(auStack_158,local_b0,&local_88,&local_100);
    break;
  case 5:
    if (local_b8 == (undefined8 *******)0x0) {
      local_100 = (ulong)local_100._4_4_ << 0x20;
    }
    else {
      ppppppuVar9 = local_b8[2];
      uVar1 = *(uint *)ppppppuVar9;
      local_100 = CONCAT44(local_100._4_4_,uVar1);
      if ((int)uVar1 < 6) {
        pppppppuVar7 = local_f8;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_f8[0] = pppppppuVar7;
      }
      memcpy(pppppppuVar7,(uint *)((long)ppppppuVar9 + 4),(long)(int)uVar1 << 2);
    }
    local_88 = puVar5;
    local_80 = pppppppuVar3;
    local_70 = (void *)0x0;
    uStack_68 = 0;
    local_78 = (void *)0x0;
    local_60 = (undefined4 *)FUN_004855e0(4);
    local_58 = local_60 + 1;
    *local_60 = 0;
    puStack_50 = local_58;
    FUN_0038174c(auStack_158,local_b0,&local_100,&local_88);
    FUN_00443130(&local_78,local_80,0);
    if (local_60 != (undefined4 *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    pppppppuVar3 = local_f8[0];
    if (5 < (int)local_100) goto joined_r0x0037df60;
    goto LAB_0037de80;
  case 6:
    if (local_b8 == (undefined8 *******)0x0) {
      local_88 = (undefined4 *)((ulong)local_88._4_4_ << 0x20);
      local_100 = *(long *)(local_d8 + 2);
      local_f8[0] = (undefined8 *******)0x0;
    }
    else {
      ppppppuVar9 = local_b8[2];
      uVar1 = *(uint *)ppppppuVar9;
      local_88 = (undefined4 *)CONCAT44(local_88._4_4_,uVar1);
      if ((int)uVar1 < 6) {
        pppppppuVar7 = &local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80 = pppppppuVar7;
      }
      memcpy(pppppppuVar7,(uint *)((long)ppppppuVar9 + 4),(long)(int)uVar1 << 2);
      local_100 = *(long *)(puVar5 + 2);
      local_f8[0] = (undefined8 *******)pppppppuVar3[1];
    }
    FUN_00380184(auStack_158,local_b0,&local_88,&local_100);
    break;
  case 7:
    if (local_b8 == (undefined8 *******)0x0) {
      local_88 = (undefined4 *)((ulong)local_88._4_4_ << 0x20);
      local_100 = *(long *)(local_d8 + 2);
      local_f8[0] = (undefined8 *******)0x0;
    }
    else {
      ppppppuVar9 = local_b8[2];
      uVar1 = *(uint *)ppppppuVar9;
      local_88 = (undefined4 *)CONCAT44(local_88._4_4_,uVar1);
      if ((int)uVar1 < 6) {
        pppppppuVar7 = &local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80 = pppppppuVar7;
      }
      memcpy(pppppppuVar7,(uint *)((long)ppppppuVar9 + 4),(long)(int)uVar1 << 2);
      local_100 = *(long *)(puVar5 + 2);
      local_f8[0] = (undefined8 *******)pppppppuVar3[1];
    }
    FUN_00380c5c(auStack_158,local_b0,&local_88,&local_100);
    break;
  default:
    pcVar8 = *(code **)(param_1 + 0x28);
    uVar6 = FUN_004436ec();
    (*pcVar8)(param_1,"Type %s is currently not supported by StridedSlice.",uVar6);
    iVar4 = 1;
    goto LAB_0037de84;
  case 9:
    if (local_b8 == (undefined8 *******)0x0) {
      local_88 = (undefined4 *)((ulong)local_88._4_4_ << 0x20);
      local_100 = *(long *)(local_d8 + 2);
      local_f8[0] = (undefined8 *******)0x0;
    }
    else {
      ppppppuVar9 = local_b8[2];
      uVar1 = *(uint *)ppppppuVar9;
      local_88 = (undefined4 *)CONCAT44(local_88._4_4_,uVar1);
      if ((int)uVar1 < 6) {
        pppppppuVar7 = &local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80 = pppppppuVar7;
      }
      memcpy(pppppppuVar7,(uint *)((long)ppppppuVar9 + 4),(long)(int)uVar1 << 2);
      local_100 = *(long *)(puVar5 + 2);
      local_f8[0] = (undefined8 *******)pppppppuVar3[1];
    }
    FUN_00380184(auStack_158,local_b0,&local_88,&local_100);
  }
  if (5 < (int)local_88) {
    pppppppuVar3 = local_80;
joined_r0x0037df60:
    if (pppppppuVar3 != (undefined8 *******)0x0) {
      free(pppppppuVar3);
    }
  }
LAB_0037de80:
  iVar4 = 0;
LAB_0037de84:
  if ((5 < local_b0[0]) && (local_a8 != (void *)0x0)) {
    free(local_a8);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

