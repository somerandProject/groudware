// rea decompile_all
// name: FUN_004895c8
// address: 0x4895c8
// body: available
// range: 0x4895c8-0x489baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x489bac to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004895c8(ulong *param_1,uint param_2,uint param_3,byte *param_4,undefined8 param_5)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined4 uVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *local_a8;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pbVar20 = (byte *)(ulong)param_3;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) goto LAB_0048963c;
    if ((~param_2 & 0xc) != 0) goto LAB_00489678;
    uVar13 = 2;
  }
  else if ((param_2 & 0xe) == 0) {
LAB_00489678:
    puVar6 = (undefined1 *)FUN_0048d9b0(param_5);
    if (puVar6 != (undefined1 *)0x0) {
      param_1[2] = (ulong)puVar6;
      lVar7 = FUN_0048da3c(param_5);
      uVar8 = FUN_0048d9e4(param_5);
      local_78 = puVar6 + 1;
      uVar9 = FUN_00489f50(&local_78,*puVar6);
      uVar1 = uVar8;
      if (uVar9 != 0) {
        uVar1 = uVar9;
      }
      pbVar14 = local_78 + 1;
      uVar9 = (ulong)*local_78;
      if (uVar9 == 0xff) {
        pbVar22 = (byte *)0x0;
      }
      else {
        uVar17 = 0;
        uVar16 = 0;
        pbVar22 = pbVar14;
        do {
          pbVar14 = pbVar22 + 1;
          bVar3 = *pbVar22;
          uVar16 = ((ulong)bVar3 & 0x7f) << (uVar17 & 0x3f) | uVar16;
          uVar17 = uVar17 + 7;
          pbVar22 = pbVar14;
        } while ((char)bVar3 < '\0');
        pbVar22 = pbVar14 + uVar16;
      }
      bVar3 = *pbVar14;
      uVar17 = 0;
      uVar16 = 0;
      uVar8 = lVar7 + ~uVar8;
      pbVar14 = pbVar14 + 1;
      do {
        pbVar19 = pbVar14 + 1;
        bVar4 = *pbVar14;
        uVar16 = ((ulong)bVar4 & 0x7f) << (uVar17 & 0x3f) | uVar16;
        uVar17 = uVar17 + 7;
        pbVar14 = pbVar19;
      } while ((char)bVar4 < '\0');
      local_80 = pbVar19;
      local_78 = pbVar19;
      do {
        if (pbVar19 + (uVar16 & 0xffffffff) <= local_80) break;
        uVar10 = FUN_00489f50(&local_80,bVar3);
        lVar7 = FUN_00489f50(&local_80,bVar3);
        lVar11 = FUN_00489f50(&local_80,bVar3);
        uVar17 = 0;
        uVar15 = 0;
        pbVar14 = local_80;
        do {
          local_80 = pbVar14 + 1;
          bVar4 = *pbVar14;
          uVar15 = ((ulong)bVar4 & 0x7f) << (uVar17 & 0x3f) | uVar15;
          uVar17 = uVar17 + 7;
          pbVar14 = local_80;
        } while ((char)bVar4 < '\0');
        if ((uVar10 <= uVar8) && (uVar8 < lVar7 + uVar10)) {
          if (lVar11 == 0) goto LAB_00489a80;
          uVar1 = lVar11 + uVar1;
          if (uVar15 != 0) {
            local_a8 = param_4 + 0x20;
            uVar8 = uVar9 & 0xf;
            pbVar19 = pbVar19 + uVar15 + (uVar16 & 0xffffffff) + -1;
            uVar2 = 0x1c1dU >> uVar8 & 1;
            goto LAB_00489834;
          }
          if ((param_2 & 6) != 2) goto LAB_00489aac;
          *param_1 = 0;
          param_1[3] = uVar1;
          uVar13 = 6;
          goto LAB_00489640;
        }
      } while (uVar10 <= uVar8);
LAB_00489b78:
      FUN_00489bb0(param_3 & 1,param_4);
LAB_00489b88:
      FUN_00489bb0(1,param_4);
LAB_00489b94:
      FUN_00489bb0(1,pbVar20);
LAB_00489ba0:
      FUN_00489bb0(0,param_4);
      goto LAB_00489bac;
    }
LAB_00489aac:
    uVar13 = 8;
  }
  else {
LAB_0048963c:
    uVar13 = 3;
  }
  goto LAB_00489640;
LAB_00489834:
  uVar17 = 0;
  uVar16 = 0;
  pbVar14 = pbVar19;
  do {
    pbVar18 = pbVar14 + 1;
    bVar3 = *pbVar14;
    uVar16 = ((ulong)bVar3 & 0x7f) << (uVar17 & 0x3f) | uVar16;
    uVar17 = uVar17 + 7;
    pbVar14 = pbVar18;
  } while ((char)bVar3 < '\0');
  uVar10 = -1L << (uVar17 & 0x3f);
  if (((uint)(uVar17 < 0x40) & (bVar3 & 0x40) >> 6) == 0) {
    uVar10 = 0;
  }
  uVar16 = uVar16 | uVar10;
  if ((long)uVar16 < 1) {
    if ((long)uVar16 < 0) {
      if ((param_3 & 1) == 0) {
        if ((param_2 & 5) != 0) goto LAB_00489ab4;
        if ((param_2 >> 3 & 1) == 0) goto LAB_00489ba0;
      }
      else {
        lVar7 = FUN_00488ac0(param_4);
        pbVar14 = local_a8;
        if (lVar7 == 0x434c4e47432b2b01) {
          pbVar14 = *(byte **)(param_4 + -0x58);
        }
        pbVar20 = param_4;
        if (pbVar14 == (byte *)0x0) goto LAB_00489b94;
        lVar7 = *(long *)(param_4 + -0x50);
        if (lVar7 == 0) goto LAB_00489b94;
        if (pbVar22 == (byte *)0x0) goto LAB_00489ba0;
        uVar17 = 0;
        uVar10 = 0;
        pbVar21 = pbVar22 + ~uVar16;
        do {
          do {
            pbVar20 = pbVar21 + 1;
            bVar3 = *pbVar21;
            uVar10 = ((ulong)bVar3 & 0x7f) << (uVar17 & 0x3f) | uVar10;
            uVar17 = uVar17 + 7;
            pbVar21 = pbVar20;
          } while ((char)bVar3 < '\0');
          if (uVar10 == 0) {
            if ((param_2 & 1) == 0) goto LAB_00489a2c;
            *param_1 = uVar16;
            param_1[1] = (ulong)pbVar19;
            param_1[3] = uVar1;
            param_1[4] = (ulong)pbVar14;
            uVar13 = 6;
            goto LAB_00489640;
          }
          if ((0xc < (uint)uVar8) || (uVar2 == 0)) goto LAB_00489b88;
          local_70 = pbVar22 + uVar10 * *(long *)(&DAT_0014a5d0 + uVar8 * 8);
          plVar12 = (long *)FUN_00489f50(&local_70,uVar9);
          local_70 = pbVar14;
          uVar15 = (**(code **)(*plVar12 + 0x20))(plVar12,lVar7,&local_70);
          uVar17 = 0;
          uVar10 = 0;
        } while ((uVar15 & 1) == 0);
      }
    }
    else if ((param_2 & 6) == 2) {
      *param_1 = 0;
      param_1[1] = (ulong)pbVar19;
      param_1[3] = uVar1;
      lVar7 = FUN_00488ac0(param_4);
      if (lVar7 == 0x434c4e47432b2b01) {
        local_a8 = *(byte **)(param_4 + -0x58);
      }
      param_1[4] = (ulong)local_a8;
      uVar13 = 6;
      goto LAB_00489640;
    }
  }
  else {
    if (((pbVar22 == (byte *)0x0) || (0xc < (uint)uVar8)) || (uVar2 == 0)) goto LAB_00489b78;
    local_70 = pbVar22 + uVar16 * *(long *)(&DAT_0014a5d0 + uVar8 * 8);
    plVar12 = (long *)FUN_00489f50(&local_70,uVar9);
    if (plVar12 == (long *)0x0) {
      if ((param_2 & 5) != 0) {
LAB_00489ab4:
        *param_1 = uVar16;
        param_1[1] = (ulong)pbVar19;
        param_1[3] = uVar1;
        lVar7 = FUN_00488ac0(param_4);
        if (lVar7 == 0x434c4e47432b2b01) {
          local_a8 = *(byte **)(param_4 + -0x58);
        }
        param_1[4] = (ulong)local_a8;
        uVar13 = 6;
        goto LAB_00489640;
      }
      if ((param_2 >> 3 & 1) == 0) goto LAB_00489b78;
    }
    else if ((param_3 & 1) != 0) {
      lVar7 = FUN_00488ac0(param_4);
      local_70 = local_a8;
      if (lVar7 == 0x434c4e47432b2b01) {
        local_70 = *(byte **)(param_4 + -0x58);
      }
      pbVar20 = param_4;
      if (local_70 == (byte *)0x0) goto LAB_00489b94;
      if (*(long *)(param_4 + -0x50) == 0) goto LAB_00489b94;
      uVar17 = (**(code **)(*plVar12 + 0x20))(plVar12,*(long *)(param_4 + -0x50),&local_70);
      if ((uVar17 & 1) != 0) {
        if ((param_2 & 1) != 0) {
          *param_1 = uVar16;
          param_1[1] = (ulong)pbVar19;
          *(undefined4 *)(param_1 + 5) = 6;
          param_1[3] = uVar1;
          param_1[4] = (ulong)local_70;
          goto LAB_00489644;
        }
LAB_00489a2c:
        if ((param_2 >> 3 & 1) == 0) goto LAB_00489b88;
      }
    }
  }
  uVar17 = 0;
  uVar16 = 0;
  pbVar14 = pbVar18;
  do {
    bVar3 = *pbVar14;
    uVar16 = ((ulong)bVar3 & 0x7f) << (uVar17 & 0x3f) | uVar16;
    uVar17 = uVar17 + 7;
    pbVar14 = pbVar14 + 1;
  } while ((char)bVar3 < '\0');
  uVar10 = -1L << (uVar17 & 0x3f);
  if (((uint)(uVar17 < 0x40) & (bVar3 & 0x40) >> 6) == 0) {
    uVar10 = 0;
  }
  if ((uVar16 | uVar10) == 0) goto LAB_00489a80;
  pbVar19 = pbVar18 + (uVar16 | uVar10);
  goto LAB_00489834;
LAB_00489a80:
  uVar13 = 8;
LAB_00489640:
  *(undefined4 *)(param_1 + 5) = uVar13;
LAB_00489644:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_00489bac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

