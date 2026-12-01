// rea decompile_all
// name: FUN_00477ef4
// address: 0x477ef4
// body: available
// range: 0x477ef4-0x478263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00477ef4(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  plVar7 = (long *)*param_1;
  if (plVar7 == (long *)0x0) {
LAB_00477f78:
    bVar1 = true;
    if (param_2 != (long *)0x0) goto LAB_00477f80;
LAB_00477f54:
    if (bVar1) goto LAB_00477fd0;
    plVar7 = (long *)0x0;
  }
  else {
    if ((int *)plVar7[3] == (int *)plVar7[4]) {
      iVar4 = (**(code **)(*plVar7 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar7[3];
    }
    if (iVar4 == -1) {
      *param_1 = 0;
      goto LAB_00477f78;
    }
    bVar1 = *param_1 == 0;
    if (param_2 == (long *)0x0) goto LAB_00477f54;
LAB_00477f80:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar4 = *(int *)param_2[3];
    }
    plVar7 = (long *)0x0;
    if (iVar4 != -1) {
      plVar7 = param_2;
    }
    if (bVar1 == (iVar4 == -1)) {
LAB_00477fd0:
      iVar4 = 0;
      uVar3 = *param_3 | 6;
      goto LAB_00478240;
    }
  }
  plVar8 = (long *)*param_1;
  if ((undefined4 *)plVar8[3] == (undefined4 *)plVar8[4]) {
    uVar5 = (**(code **)(*plVar8 + 0x48))();
  }
  else {
    uVar5 = *(undefined4 *)plVar8[3];
  }
  uVar9 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
  if ((uVar9 & 1) != 0) {
    uVar3 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
    plVar8 = (long *)*param_1;
    uVar3 = uVar3 & 0xff;
    if (plVar8[3] == plVar8[4]) {
      (**(code **)(*plVar8 + 0x50))();
    }
    else {
      plVar8[3] = plVar8[3] + 4;
    }
    plVar8 = (long *)*param_1;
    if (plVar8 != (long *)0x0) goto LAB_00478084;
LAB_004780d0:
    bVar1 = true;
    iVar4 = uVar3 - 0x30;
    plVar8 = plVar7;
    if (plVar7 == (long *)0x0) goto LAB_004780b0;
LAB_004780dc:
    if ((int *)plVar8[3] == (int *)plVar8[4]) {
      iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
    }
    else {
      iVar6 = *(int *)plVar8[3];
    }
    bVar2 = iVar6 == -1;
    plVar7 = (long *)0x0;
    if (!bVar2) {
      plVar7 = plVar8;
    }
    do {
      plVar8 = (long *)*param_1;
      if ((param_5 < 2) || (!(bool)(bVar1 ^ bVar2))) {
        if (plVar8 == (long *)0x0) {
LAB_004781fc:
          bVar1 = true;
          if (plVar7 != (long *)0x0) goto LAB_00478204;
LAB_004781dc:
          if (!bVar1) {
            return iVar4;
          }
        }
        else {
          if ((int *)plVar8[3] == (int *)plVar8[4]) {
            iVar6 = (**(code **)(*plVar8 + 0x48))();
          }
          else {
            iVar6 = *(int *)plVar8[3];
          }
          if (iVar6 == -1) {
            *param_1 = 0;
            goto LAB_004781fc;
          }
          bVar1 = *param_1 == 0;
          if (plVar7 == (long *)0x0) goto LAB_004781dc;
LAB_00478204:
          if ((int *)plVar7[3] == (int *)plVar7[4]) {
            iVar6 = (**(code **)(*plVar7 + 0x48))(plVar7);
          }
          else {
            iVar6 = *(int *)plVar7[3];
          }
          if (bVar1 != (iVar6 == -1)) {
            return iVar4;
          }
        }
        uVar3 = *param_3 | 2;
        goto LAB_00478240;
      }
      if ((undefined4 *)plVar8[3] == (undefined4 *)plVar8[4]) {
        uVar5 = (**(code **)(*plVar8 + 0x48))();
      }
      else {
        uVar5 = *(undefined4 *)plVar8[3];
      }
      uVar9 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
      if ((uVar9 & 1) == 0) {
        return iVar4;
      }
      param_5 = param_5 + -1;
      uVar3 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
      plVar8 = (long *)*param_1;
      uVar3 = iVar4 * 10 + (uVar3 & 0xff);
      if (plVar8[3] == plVar8[4]) {
        (**(code **)(*plVar8 + 0x50))();
        plVar8 = (long *)*param_1;
      }
      else {
        plVar8[3] = plVar8[3] + 4;
        plVar8 = (long *)*param_1;
      }
      if (plVar8 == (long *)0x0) goto LAB_004780d0;
LAB_00478084:
      if ((int *)plVar8[3] == (int *)plVar8[4]) {
        iVar4 = (**(code **)(*plVar8 + 0x48))();
      }
      else {
        iVar4 = *(int *)plVar8[3];
      }
      if (iVar4 == -1) {
        *param_1 = 0;
        goto LAB_004780d0;
      }
      bVar1 = *param_1 == 0;
      iVar4 = uVar3 - 0x30;
      plVar8 = plVar7;
      if (plVar7 != (long *)0x0) goto LAB_004780dc;
LAB_004780b0:
      bVar2 = true;
    } while( true );
  }
  iVar4 = 0;
  uVar3 = *param_3 | 4;
LAB_00478240:
  *param_3 = uVar3;
  return iVar4;
}

