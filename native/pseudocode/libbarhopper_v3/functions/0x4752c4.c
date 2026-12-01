// rea decompile_all
// name: FUN_004752c4
// address: 0x4752c4
// body: available
// range: 0x4752c4-0x475767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x475764 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004752c4(long *param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 param_6,byte *param_7,byte *param_8)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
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
  lVar13 = local_98;
  local_80 = 0;
  local_90 = &DAT_004c4c78;
  puStack_88 = &LAB_0047ff74;
  if (DAT_004c4c78 != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
                    /* try { // try from 00475354 to 0047536b has its CatchHandler @ 00475768 */
    FUN_00485458(&DAT_004c4c78,&local_78,&LAB_00484264);
  }
  lVar1 = *(long *)(lVar13 + 0x10);
  if (((ulong)(*(long *)(lVar13 + 0x18) - lVar1 >> 3) <= (long)DAT_004c4c80 - 1U) ||
     (plVar14 = *(long **)(lVar1 + ((long)DAT_004c4c80 - 1U) * 8), plVar14 == (long *)0x0)) {
                    /* try { // try from 00475760 to 00475763 has its CatchHandler @ 00475768 */
    FUN_0045f8e4();
    goto LAB_00475764;
  }
  FUN_004853c0(local_98);
  *param_5 = 0;
  if (param_7 != param_8) {
    while ((plVar12 = param_2, param_2 == (long *)0x0 || (param_2[3] != param_2[4]))) {
      if (param_3 != (long *)0x0) goto LAB_004753b4;
LAB_004753fc:
      param_3 = (long *)0x0;
      param_2 = plVar12;
      if (plVar12 == (long *)0x0) goto LAB_004756a8;
LAB_00475404:
      cVar5 = (**(code **)(*plVar14 + 0x48))(plVar14,*param_7,0);
      if (cVar5 == '%') {
        pbVar11 = param_7 + 1;
        if (pbVar11 == param_8) goto LAB_004756a8;
        uVar8 = (**(code **)(*plVar14 + 0x48))(plVar14,*pbVar11,0);
        if (((uVar8 & 0xff) == 0x45) || ((uVar8 & 0xff) == 0x30)) {
          if (param_7 + 2 == param_8) goto LAB_004756a8;
          uVar9 = (**(code **)(*plVar14 + 0x48))(plVar14,param_7[2],0);
          lVar13 = 2;
          uVar10 = uVar8;
        }
        else {
          uVar10 = 0;
          lVar13 = 1;
          uVar9 = uVar8;
        }
        param_2 = (long *)(**(code **)(*param_1 + 0x48))
                                    (param_1,param_2,param_3,param_4,param_5,param_6,uVar9,uVar10);
        param_7 = pbVar11 + lVar13;
      }
      else {
        if ((-1 < (char)*param_7) && ((*(ulong *)(plVar14[2] + (ulong)*param_7 * 8) & 1) != 0)) {
          pbVar11 = param_7;
          do {
            pbVar11 = pbVar11 + 1;
            plVar12 = param_2;
            pbVar4 = param_8;
            if (param_8 == pbVar11) break;
            pbVar4 = pbVar11;
            if ((char)*pbVar11 < '\0') break;
            param_7 = param_7 + 1;
            pbVar4 = param_7;
          } while ((*(ulong *)(plVar14[2] + (ulong)*pbVar11 * 8) & 1) != 0);
joined_r0x004755b4:
          param_7 = pbVar4;
          param_2 = plVar12;
          if ((plVar12 != (long *)0x0) && (plVar12[3] == plVar12[4])) {
            iVar7 = (**(code **)(*plVar12 + 0x48))(plVar12);
            param_2 = (long *)0x0;
            if (iVar7 != -1) {
              param_2 = plVar12;
            }
          }
          if ((param_3 == (long *)0x0) ||
             ((param_3[3] == param_3[4] &&
              (iVar7 = (**(code **)(*param_3 + 0x48))(param_3), iVar7 == -1)))) {
            param_3 = (long *)0x0;
            if (param_2 == (long *)0x0) {
              param_2 = (long *)0x0;
              goto LAB_00475694;
            }
          }
          else if (param_2 != (long *)0x0) goto LAB_00475694;
          if ((byte *)param_2[3] == (byte *)param_2[4]) {
            uVar8 = (**(code **)(*param_2 + 0x48))(param_2);
            if ((uVar8 >> 7 & 1) != 0) goto LAB_00475694;
          }
          else {
            bVar2 = *(byte *)param_2[3];
            uVar8 = (uint)bVar2;
            if ((char)bVar2 < '\0') goto LAB_00475694;
          }
          if ((*(ulong *)(plVar14[2] + (ulong)(uVar8 & 0xff) * 8) & 1) == 0) goto LAB_00475694;
          plVar12 = param_2;
          pbVar4 = param_7;
          if (param_2[3] == param_2[4]) {
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          else {
            param_2[3] = param_2[3] + 1;
          }
          goto joined_r0x004755b4;
        }
        if ((byte *)param_2[3] == (byte *)param_2[4]) {
          uVar8 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          uVar8 = (uint)*(byte *)param_2[3];
        }
        cVar5 = (**(code **)(*plVar14 + 0x18))(plVar14,uVar8);
        cVar6 = (**(code **)(*plVar14 + 0x18))(plVar14,*param_7);
        if (cVar5 == cVar6) {
          if (param_2[3] == param_2[4]) {
            (**(code **)(*param_2 + 0x50))(param_2);
            param_7 = param_7 + 1;
          }
          else {
            param_2[3] = param_2[3] + 1;
            param_7 = param_7 + 1;
          }
        }
        else {
          *param_5 = 4;
        }
      }
LAB_00475694:
      if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_004756b0;
    }
    iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    plVar12 = (long *)0x0;
    if (iVar7 != -1) {
      plVar12 = param_2;
    }
    if (param_3 == (long *)0x0) goto LAB_004753fc;
LAB_004753b4:
    if ((param_3[3] == param_3[4]) && (iVar7 = (**(code **)(*param_3 + 0x48))(param_3), iVar7 == -1)
       ) goto LAB_004753fc;
    param_2 = plVar12;
    if (plVar12 == (long *)0x0) goto LAB_00475404;
LAB_004756a8:
    *param_5 = 4;
  }
LAB_004756b0:
  plVar14 = param_2;
  if (param_2 == (long *)0x0) {
    if (param_3 != (long *)0x0) goto LAB_004756ec;
LAB_00475758:
    param_2 = plVar14;
    if (plVar14 == (long *)0x0) {
LAB_00475714:
      *param_5 = *param_5 | 2;
    }
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
      plVar14 = (long *)0x0;
      if (iVar7 != -1) {
        plVar14 = param_2;
      }
    }
    param_2 = plVar14;
    if (param_3 == (long *)0x0) goto LAB_00475758;
LAB_004756ec:
    if (param_3[3] == param_3[4]) {
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
      plVar14 = param_2;
      if (iVar7 == -1) goto LAB_00475758;
    }
    if (param_2 != (long *)0x0) goto LAB_00475714;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_2;
  }
LAB_00475764:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

