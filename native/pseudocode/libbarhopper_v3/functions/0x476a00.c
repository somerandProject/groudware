// rea decompile_all
// name: FUN_00476a00
// address: 0x476a00
// body: available
// range: 0x476a00-0x476f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x476f00 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00476a00(long *param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long local_98;
  undefined8 *local_90;
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00466a34(&local_98,param_4);
  lVar15 = local_98;
  local_80 = 0;
  local_90 = &DAT_004c4c68;
  puStack_88 = &LAB_0047ff74;
  if (DAT_004c4c68 != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
                    /* try { // try from 00476a90 to 00476aa7 has its CatchHandler @ 00476f04 */
    FUN_00485458(&DAT_004c4c68,&local_78,&LAB_00484264);
  }
  lVar2 = *(long *)(lVar15 + 0x10);
  if (((ulong)(*(long *)(lVar15 + 0x18) - lVar2 >> 3) <= (long)DAT_004c4c70 - 1U) ||
     (plVar14 = *(long **)(lVar2 + ((long)DAT_004c4c70 - 1U) * 8), plVar14 == (long *)0x0)) {
                    /* try { // try from 00476efc to 00476eff has its CatchHandler @ 00476f04 */
    FUN_0045f8e4();
    goto LAB_00476f00;
  }
  FUN_004853c0(local_98);
  *param_5 = 0;
  if (param_7 != param_8) {
    while (param_2 == (long *)0x0) {
      bVar4 = true;
      if (param_3 != (long *)0x0) goto LAB_00476b24;
LAB_00476afc:
      if (bVar4) goto LAB_00476e2c;
LAB_00476b5c:
      cVar5 = (**(code **)(*plVar14 + 0x68))(plVar14,*param_7,0);
      if (cVar5 == '%') {
        puVar1 = param_7 + 1;
        if (puVar1 == param_8) goto LAB_00476e2c;
        uVar6 = (**(code **)(*plVar14 + 0x68))(plVar14,*puVar1,0);
        if (((uVar6 & 0xff) == 0x45) || ((uVar6 & 0xff) == 0x30)) {
          if (param_7 + 2 == param_8) goto LAB_00476e2c;
          uVar7 = (**(code **)(*plVar14 + 0x68))(plVar14,param_7[2],0);
          lVar15 = 2;
          uVar12 = uVar6;
        }
        else {
          uVar12 = 0;
          lVar15 = 1;
          uVar7 = uVar6;
        }
        param_2 = (long *)(**(code **)(*param_1 + 0x48))
                                    (param_1,param_2,param_3,param_4,param_5,param_6,uVar7,uVar12);
        param_7 = puVar1 + lVar15;
      }
      else {
        uVar11 = (**(code **)(*plVar14 + 0x18))(plVar14,1,*param_7);
        if ((uVar11 & 1) == 0) {
          if ((undefined4 *)param_2[3] == (undefined4 *)param_2[4]) {
            uVar8 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          else {
            uVar8 = *(undefined4 *)param_2[3];
          }
          iVar10 = (**(code **)(*plVar14 + 0x38))(plVar14,uVar8);
          iVar9 = (**(code **)(*plVar14 + 0x38))(plVar14,*param_7);
          if (iVar10 == iVar9) {
            if (param_2[3] == param_2[4]) {
              (**(code **)(*param_2 + 0x50))(param_2);
            }
            else {
              param_2[3] = param_2[3] + 4;
            }
            param_7 = param_7 + 1;
          }
          else {
            *param_5 = 4;
          }
        }
        else {
          do {
            param_7 = param_7 + 1;
            puVar1 = param_8;
            if (param_8 == param_7) break;
            uVar11 = (**(code **)(*plVar14 + 0x18))(plVar14,1,*param_7);
            puVar1 = param_7;
          } while ((uVar11 & 1) != 0);
          plVar13 = param_2;
          param_7 = puVar1;
          if (param_2 != (long *)0x0) goto LAB_00476cb8;
LAB_00476cfc:
          bVar4 = true;
          if (param_3 == (long *)0x0) goto LAB_00476d3c;
          while( true ) {
            if ((int *)param_3[3] == (int *)param_3[4]) {
              iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
            }
            else {
              iVar10 = *(int *)param_3[3];
            }
            if (iVar10 == -1) goto LAB_00476d3c;
            if (!bVar4) break;
            while( true ) {
              if ((undefined4 *)param_2[3] == (undefined4 *)param_2[4]) {
                uVar8 = (**(code **)(*param_2 + 0x48))(param_2);
              }
              else {
                uVar8 = *(undefined4 *)param_2[3];
              }
              uVar11 = (**(code **)(*plVar14 + 0x18))(plVar14,1,uVar8);
              if ((uVar11 & 1) == 0) goto joined_r0x00476e24;
              if (param_2[3] == param_2[4]) {
                (**(code **)(*param_2 + 0x50))(param_2);
              }
              else {
                param_2[3] = param_2[3] + 4;
              }
              plVar13 = param_2;
              if (param_2 == (long *)0x0) goto LAB_00476cfc;
LAB_00476cb8:
              if ((int *)plVar13[3] == (int *)plVar13[4]) {
                iVar10 = (**(code **)(*plVar13 + 0x48))(plVar13);
              }
              else {
                iVar10 = *(int *)plVar13[3];
              }
              bVar4 = iVar10 == -1;
              param_2 = (long *)0x0;
              if (!bVar4) {
                param_2 = plVar13;
              }
              if (param_3 != (long *)0x0) break;
LAB_00476d3c:
              param_3 = (long *)0x0;
              if (bVar4) goto joined_r0x00476e24;
            }
          }
        }
      }
joined_r0x00476e24:
      if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_00476e34;
    }
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar10 = *(int *)param_2[3];
    }
    bVar4 = iVar10 == -1;
    plVar13 = (long *)0x0;
    if (!bVar4) {
      plVar13 = param_2;
    }
    param_2 = plVar13;
    if (param_3 == (long *)0x0) goto LAB_00476afc;
LAB_00476b24:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar10 = *(int *)param_3[3];
    }
    plVar13 = (long *)0x0;
    if (iVar10 != -1) {
      plVar13 = param_3;
    }
    param_3 = plVar13;
    if (bVar4 != (iVar10 == -1)) goto LAB_00476b5c;
LAB_00476e2c:
    *param_5 = 4;
  }
LAB_00476e34:
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 != (long *)0x0) goto LAB_00476e80;
LAB_00476e54:
    if (bVar4) {
LAB_00476eb8:
      *param_5 = *param_5 | 2;
    }
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar10 = *(int *)param_2[3];
    }
    bVar4 = iVar10 == -1;
    plVar14 = (long *)0x0;
    if (!bVar4) {
      plVar14 = param_2;
    }
    param_2 = plVar14;
    if (param_3 == (long *)0x0) goto LAB_00476e54;
LAB_00476e80:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar10 = *(int *)param_3[3];
    }
    if (bVar4 == (iVar10 == -1)) goto LAB_00476eb8;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_2;
  }
LAB_00476f00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

