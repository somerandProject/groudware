// rea decompile_all
// name: FUN_0038ac20
// address: 0x38ac20
// body: available
// range: 0x38ac20-0x38b0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38b0f0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ac20(long param_1,undefined8 param_2)

{
  undefined8 *****pppppuVar1;
  uint uVar2;
  long lVar3;
  undefined8 *****pppppuVar4;
  undefined8 *****pppppuVar5;
  undefined8 uVar6;
  undefined8 *****__dest;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 *****pppppuVar11;
  ulong uVar12;
  undefined4 *puVar13;
  code *pcVar14;
  uint *__src;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 ****ppppuVar23;
  int *local_a0;
  undefined4 *local_98;
  long local_90;
  undefined8 *****local_88;
  undefined8 *****local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  undefined4 *puStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = FUN_003d9114(param_1,param_2,0,&local_90);
  if ((((int)uVar6 != 0) || (uVar6 = FUN_003d9270(param_1,param_2,0,&local_98), (int)uVar6 != 0)) ||
     (uVar6 = FUN_003d9114(param_1,param_2,1,&local_a0), (int)uVar6 != 0)) goto LAB_0038ac8c;
  if (local_98[8] == 4) {
    uVar6 = FUN_0038a8a4(param_1,param_2);
    if ((int)uVar6 != 0) goto LAB_0038ac8c;
    if (local_98 != (undefined4 *)0x0) goto LAB_0038ace0;
    local_88 = (undefined8 *****)((ulong)local_88 & 0xffffffff00000000);
    puVar13 = local_98;
LAB_0038ade4:
    switch(*puVar13) {
    case 1:
      if (*local_a0 == 4) {
        FUN_0038b5e4(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      if (*local_a0 == 2) {
        FUN_0038b468(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      break;
    case 2:
      if (*local_a0 == 4) {
        FUN_0038bbb8(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      if (*local_a0 == 2) {
        FUN_0038ba3c(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      break;
    case 3:
      if (*local_a0 == 4) {
        FUN_0038b8d0(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      if (*local_a0 == 2) {
        FUN_0038b764(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      break;
    case 4:
      if (*local_a0 == 4) {
        FUN_0038beb4(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      if (*local_a0 == 2) {
        FUN_0038bd38(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      break;
    case 5:
      local_88 = (undefined8 *****)0x0;
      local_80 = (undefined8 *****)0x0;
      local_78 = 0;
      local_70 = (undefined4 *)FUN_004855e0(4);
      local_68 = local_70 + 1;
      *local_70 = 0;
      puStack_60 = local_68;
      if (*local_a0 == 4) {
        FUN_0038b2b8(*(undefined8 *)(local_90 + 0x10),local_90,0,*(undefined8 *)(local_a0 + 2),
                     &local_88,0,0,puVar13);
      }
      else if (*local_a0 == 2) {
        FUN_0038b100(*(undefined8 *)(local_90 + 0x10),local_90,0,*(undefined8 *)(local_a0 + 2),
                     &local_88,0,0,puVar13);
      }
      FUN_00443130(&local_88,local_98,0);
      if (local_70 != (undefined4 *)0x0) {
        local_68 = local_70;
        free(local_70);
      }
      if (local_88 != (undefined8 *****)0x0) {
        local_80 = local_88;
        free(local_88);
      }
      break;
    case 6:
      if (*local_a0 == 4) {
        FUN_0038b8d0(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      if (*local_a0 == 2) {
        FUN_0038b764(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      break;
    default:
      pcVar14 = *(code **)(param_1 + 0x28);
      uVar6 = FUN_004436ec();
      (*pcVar14)(param_1,"Type \'%s\' is not supported by tile.",uVar6);
      uVar6 = 1;
      goto LAB_0038ac8c;
    case 9:
      if (*local_a0 == 4) {
        FUN_0038b8d0(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
        uVar6 = 0;
        goto LAB_0038ac8c;
      }
      if (*local_a0 == 2) {
        FUN_0038b764(*(undefined8 *)(local_90 + 0x10),*(undefined8 *)(local_90 + 8),
                     *(undefined8 *)(local_a0 + 2),*(undefined8 *)(puVar13 + 2),0);
      }
    }
  }
  else {
LAB_0038ace0:
    puVar13 = local_98;
    __src = *(uint **)(local_98 + 4) + 1;
    uVar2 = **(uint **)(local_98 + 4);
    local_88 = (undefined8 *****)CONCAT44(local_88._4_4_,uVar2);
    if ((int)uVar2 < 6) {
      __dest = &local_80;
      memcpy(__dest,__src,(long)(int)uVar2 << 2);
      if ((int)uVar2 < 1) goto LAB_0038ade4;
    }
    else {
      __dest = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar2 << 2);
      local_80 = __dest;
      memcpy(__dest,__src,(ulong)uVar2 << 2);
    }
    uVar7 = (ulong)uVar2;
    if (uVar2 < 8) {
      uVar9 = 0;
      iVar15 = 1;
LAB_0038ada0:
      lVar8 = uVar7 - uVar9;
      piVar10 = (int *)((long)__dest + uVar9 * 4);
      do {
        lVar8 = lVar8 + -1;
        iVar15 = *piVar10 * iVar15;
        piVar10 = piVar10 + 1;
      } while (lVar8 != 0);
    }
    else {
      uVar9 = uVar7 & 0xfffffff8;
      pppppuVar11 = __dest + 2;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      uVar12 = uVar9;
      do {
        pppppuVar1 = pppppuVar11 + -2;
        pppppuVar4 = pppppuVar11 + -1;
        pppppuVar5 = pppppuVar11 + 1;
        ppppuVar23 = *pppppuVar11;
        uVar12 = uVar12 - 8;
        pppppuVar11 = pppppuVar11 + 4;
        iVar15 = (int)*pppppuVar1 * iVar15;
        iVar16 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar16;
        iVar17 = (int)*pppppuVar4 * iVar17;
        iVar18 = (int)((ulong)*pppppuVar4 >> 0x20) * iVar18;
        iVar19 = (int)ppppuVar23 * iVar19;
        iVar20 = (int)((ulong)ppppuVar23 >> 0x20) * iVar20;
        iVar21 = (int)*pppppuVar5 * iVar21;
        iVar22 = (int)((ulong)*pppppuVar5 >> 0x20) * iVar22;
      } while (uVar12 != 0);
      iVar15 = iVar19 * iVar15 * iVar21 * iVar17 * iVar20 * iVar16 * iVar22 * iVar18;
      if (uVar9 != uVar7) goto LAB_0038ada0;
    }
    if (((int)uVar2 < 6) || (local_80 == (undefined8 *****)0x0)) {
      if (iVar15 != 0) goto LAB_0038ade4;
    }
    else {
      free(local_80);
      if (iVar15 != 0) {
        puVar13 = local_98;
        goto LAB_0038ade4;
      }
    }
  }
  uVar6 = 0;
LAB_0038ac8c:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

