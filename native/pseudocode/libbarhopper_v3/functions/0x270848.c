// rea decompile_all
// name: FUN_00270848
// address: 0x270848
// body: available
// range: 0x270848-0x27195b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x271958 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00270848(long param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *******pppppppuVar5;
  char *pcVar6;
  code *pcVar7;
  uint *puVar8;
  undefined8 uVar9;
  int *local_d8;
  int *local_d0;
  undefined4 *local_c8;
  uint local_c0 [2];
  undefined8 *******local_b8 [3];
  uint local_a0 [2];
  undefined8 *******local_98 [3];
  undefined *local_80;
  undefined8 *******local_78 [3];
  undefined **local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar4 = FUN_003d9114(param_1,param_2,0,&local_c8);
  if (((((int)uVar4 != 0) || (uVar4 = FUN_003d9114(param_1,param_2,1,&local_d0), (int)uVar4 != 0))
      || (uVar4 = FUN_003d9270(param_1,param_2,0,&local_d8), (int)uVar4 != 0)) ||
     ((local_d8[8] == 4 && (uVar4 = FUN_002703b4(param_1,local_c8,local_d0), (int)uVar4 != 0))))
  goto LAB_002708b4;
  iVar1 = *local_d8;
  if (*local_d0 == 2) {
    if (iVar1 == 4) {
      switch(*local_c8) {
      case 1:
        puVar8 = *(uint **)(local_c8 + 4);
        uVar2 = *puVar8;
        local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_78;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_78[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        puVar8 = *(uint **)(local_d8 + 4);
        uVar4 = *(undefined8 *)(local_c8 + 2);
        uVar9 = *(undefined8 *)(local_d0 + 2);
        uVar2 = *puVar8;
        local_a0[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_98;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_98[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        FUN_00272e20(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
        break;
      case 2:
        puVar8 = *(uint **)(local_c8 + 4);
        uVar2 = *puVar8;
        local_a0[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_98;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_98[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        puVar8 = *(uint **)(local_d8 + 4);
        uVar9 = *(undefined8 *)(local_c8 + 2);
        uVar4 = *(undefined8 *)(local_d0 + 2);
        uVar2 = *puVar8;
        local_c0[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_b8;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_b8[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        local_80 = &DAT_00495bf8;
        if ((param_3 & 1) == 0) {
          local_80 = &DAT_00495c40;
        }
        local_80 = local_80 + 0x10;
        local_60 = &local_80;
        FUN_00276ab0(local_a0,uVar9,uVar4,local_c0,*(undefined8 *)(local_d8 + 2),&local_80);
        if (&local_80 != local_60) goto LAB_00271254;
LAB_00271198:
        pcVar7 = *(code **)(*local_60 + 0x20);
        goto LAB_00271260;
      case 3:
        puVar8 = *(uint **)(local_c8 + 4);
        uVar2 = *puVar8;
        local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_78;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_78[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        puVar8 = *(uint **)(local_d8 + 4);
        uVar4 = *(undefined8 *)(local_c8 + 2);
        uVar9 = *(undefined8 *)(local_d0 + 2);
        uVar2 = *puVar8;
        local_a0[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_98;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_98[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        FUN_002734f0(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
        break;
      default:
switchD_00270948_caseD_4:
        pcVar7 = *(code **)(param_1 + 0x28);
        uVar4 = FUN_004436ec();
        pcVar6 = "Only float32, uint8, int8, int32 and bool are supported currently, got %s.";
LAB_00270a9c:
        (*pcVar7)(param_1,pcVar6,uVar4);
        uVar4 = 1;
        goto LAB_002708b4;
      case 6:
        puVar8 = *(uint **)(local_c8 + 4);
        uVar2 = *puVar8;
        local_a0[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_98;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_98[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        puVar8 = *(uint **)(local_d8 + 4);
        uVar9 = *(undefined8 *)(local_c8 + 2);
        uVar4 = *(undefined8 *)(local_d0 + 2);
        uVar2 = *puVar8;
        local_c0[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_b8;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_b8[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        local_80 = &DAT_00495ad8;
        if ((param_3 & 1) == 0) {
          local_80 = &DAT_00495b20;
        }
        local_80 = local_80 + 0x10;
        local_60 = &local_80;
        FUN_00276ea4(local_a0,uVar9,uVar4,local_c0,*(undefined8 *)(local_d8 + 2),&local_80);
        if (&local_80 == local_60) goto LAB_00271198;
        goto LAB_00271254;
      case 9:
        puVar8 = *(uint **)(local_c8 + 4);
        uVar2 = *puVar8;
        local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_78;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_78[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        puVar8 = *(uint **)(local_d8 + 4);
        uVar4 = *(undefined8 *)(local_c8 + 2);
        uVar9 = *(undefined8 *)(local_d0 + 2);
        uVar2 = *puVar8;
        local_a0[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar5 = local_98;
        }
        else {
          pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_98[0] = pppppppuVar5;
        }
        memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
        FUN_00273c04(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
      }
      goto joined_r0x00271124;
    }
    if (iVar1 != 2) {
LAB_002709d0:
      pcVar7 = *(code **)(param_1 + 0x28);
      uVar4 = FUN_004436ec();
      pcVar6 = "Only int32 and int64 are supported currently, got %s.";
      goto LAB_00270a9c;
    }
    switch(*local_c8) {
    case 1:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_78;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_78[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar4 = *(undefined8 *)(local_c8 + 2);
      uVar9 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      FUN_0027195c(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
      break;
    case 2:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar9 = *(undefined8 *)(local_c8 + 2);
      uVar4 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_c0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_b8;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_b8[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      local_80 = &DAT_00495bf8;
      if ((param_3 & 1) == 0) {
        local_80 = &DAT_00495c40;
      }
      local_80 = local_80 + 0x10;
      local_60 = &local_80;
      FUN_00275a60(local_a0,uVar9,uVar4,local_c0,*(undefined8 *)(local_d8 + 2),&local_80);
      if (&local_80 == local_60) goto LAB_00271198;
      goto LAB_00271254;
    case 3:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_78;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_78[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar4 = *(undefined8 *)(local_c8 + 2);
      uVar9 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      FUN_00272014(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
      break;
    default:
      goto switchD_00270948_caseD_4;
    case 6:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar9 = *(undefined8 *)(local_c8 + 2);
      uVar4 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_c0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_b8;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_b8[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      local_80 = &DAT_00495ad8;
      if ((param_3 & 1) == 0) {
        local_80 = &DAT_00495b20;
      }
      local_80 = local_80 + 0x10;
      local_60 = &local_80;
      FUN_00275ee4(local_a0,uVar9,uVar4,local_c0,*(undefined8 *)(local_d8 + 2),&local_80);
      if (&local_80 == local_60) goto LAB_00271198;
      goto LAB_00271254;
    case 9:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_78;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_78[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar4 = *(undefined8 *)(local_c8 + 2);
      uVar9 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      FUN_00272718(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
    }
    goto joined_r0x00271124;
  }
  if (iVar1 != 4) {
    if (iVar1 != 2) goto LAB_002709d0;
    switch(*local_c8) {
    case 1:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_78;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_78[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar4 = *(undefined8 *)(local_c8 + 2);
      uVar9 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      FUN_0027431c(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
      break;
    case 2:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar9 = *(undefined8 *)(local_c8 + 2);
      uVar4 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_c0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_b8;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_b8[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      local_80 = &DAT_00495bf8;
      if ((param_3 & 1) == 0) {
        local_80 = &DAT_00495c40;
      }
      local_80 = local_80 + 0x10;
      local_60 = &local_80;
      FUN_00275a60(local_a0,uVar9,uVar4,local_c0,*(undefined8 *)(local_d8 + 2),&local_80);
      if (&local_80 == local_60) goto LAB_00271198;
      goto LAB_00271254;
    case 3:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_78;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_78[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar4 = *(undefined8 *)(local_c8 + 2);
      uVar9 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      FUN_00272014(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
      break;
    default:
      goto switchD_00270948_caseD_4;
    case 6:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar9 = *(undefined8 *)(local_c8 + 2);
      uVar4 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_c0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_b8;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_b8[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      local_80 = &DAT_00495ad8;
      if ((param_3 & 1) == 0) {
        local_80 = &DAT_00495b20;
      }
      local_80 = local_80 + 0x10;
      local_60 = &local_80;
      FUN_00275ee4(local_a0,uVar9,uVar4,local_c0,*(undefined8 *)(local_d8 + 2),&local_80);
      if (&local_80 == local_60) goto LAB_00271198;
      goto LAB_00271254;
    case 9:
      puVar8 = *(uint **)(local_c8 + 4);
      uVar2 = *puVar8;
      local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_78;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_78[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      puVar8 = *(uint **)(local_d8 + 4);
      uVar4 = *(undefined8 *)(local_c8 + 2);
      uVar9 = *(undefined8 *)(local_d0 + 2);
      uVar2 = *puVar8;
      local_a0[0] = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar5 = local_98;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_98[0] = pppppppuVar5;
      }
      memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
      FUN_00272718(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
    }
    goto joined_r0x00271124;
  }
  switch(*local_c8) {
  case 1:
    puVar8 = *(uint **)(local_c8 + 4);
    uVar2 = *puVar8;
    local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_78;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_78[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    puVar8 = *(uint **)(local_d8 + 4);
    uVar4 = *(undefined8 *)(local_c8 + 2);
    uVar9 = *(undefined8 *)(local_d0 + 2);
    uVar2 = *puVar8;
    local_a0[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_98;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_98[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    FUN_002749d4(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
    break;
  case 2:
    puVar8 = *(uint **)(local_c8 + 4);
    uVar2 = *puVar8;
    local_a0[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_98;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_98[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    puVar8 = *(uint **)(local_d8 + 4);
    uVar9 = *(undefined8 *)(local_c8 + 2);
    uVar4 = *(undefined8 *)(local_d0 + 2);
    uVar2 = *puVar8;
    local_c0[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_b8;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_b8[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    local_80 = &DAT_00495bf8;
    if ((param_3 & 1) == 0) {
      local_80 = &DAT_00495c40;
    }
    local_80 = local_80 + 0x10;
    local_60 = &local_80;
    FUN_00276ab0(local_a0,uVar9,uVar4,local_c0,*(undefined8 *)(local_d8 + 2),&local_80);
    if (&local_80 == local_60) goto LAB_00271198;
    goto LAB_00271254;
  case 3:
    puVar8 = *(uint **)(local_c8 + 4);
    uVar2 = *puVar8;
    local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_78;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_78[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    puVar8 = *(uint **)(local_d8 + 4);
    uVar4 = *(undefined8 *)(local_c8 + 2);
    uVar9 = *(undefined8 *)(local_d0 + 2);
    uVar2 = *puVar8;
    local_a0[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_98;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_98[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    FUN_002734f0(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
    break;
  default:
    goto switchD_00270948_caseD_4;
  case 6:
    puVar8 = *(uint **)(local_c8 + 4);
    uVar2 = *puVar8;
    local_a0[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_98;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_98[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    puVar8 = *(uint **)(local_d8 + 4);
    uVar9 = *(undefined8 *)(local_c8 + 2);
    uVar4 = *(undefined8 *)(local_d0 + 2);
    uVar2 = *puVar8;
    local_c0[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_b8;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_b8[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    local_80 = &DAT_00495ad8;
    if ((param_3 & 1) == 0) {
      local_80 = &DAT_00495b20;
    }
    local_80 = local_80 + 0x10;
    local_60 = &local_80;
    FUN_00276ea4(local_a0,uVar9,uVar4,local_c0,*(undefined8 *)(local_d8 + 2),&local_80);
    if (&local_80 == local_60) goto LAB_00271198;
LAB_00271254:
    if (local_60 != (undefined **)0x0) {
      pcVar7 = *(code **)(*local_60 + 0x28);
LAB_00271260:
      (*pcVar7)();
    }
    pppppppuVar5 = local_98[0];
    uVar2 = local_a0[0];
    if ((5 < (int)local_c0[0]) && (local_b8[0] != (undefined8 *******)0x0)) {
      free(local_b8[0]);
      pppppppuVar5 = local_98[0];
      uVar2 = local_a0[0];
    }
    goto joined_r0x00271284;
  case 9:
    puVar8 = *(uint **)(local_c8 + 4);
    uVar2 = *puVar8;
    local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_78;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_78[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    puVar8 = *(uint **)(local_d8 + 4);
    uVar4 = *(undefined8 *)(local_c8 + 2);
    uVar9 = *(undefined8 *)(local_d0 + 2);
    uVar2 = *puVar8;
    local_a0[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar5 = local_98;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_98[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar8 + 1,(long)(int)uVar2 << 2);
    FUN_00273c04(&local_80,uVar4,uVar9,local_a0,*(undefined8 *)(local_d8 + 2),param_3 & 1);
  }
joined_r0x00271124:
  if ((5 < (int)local_a0[0]) && (local_98[0] != (undefined8 *******)0x0)) {
    free(local_98[0]);
  }
  pppppppuVar5 = local_78[0];
  uVar2 = (int)local_80;
joined_r0x00271284:
  if ((5 < (int)uVar2) && (pppppppuVar5 != (undefined8 *******)0x0)) {
    free(pppppppuVar5);
  }
  uVar4 = 0;
LAB_002708b4:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

