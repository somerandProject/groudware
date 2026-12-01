// rea decompile_all
// name: FUN_0047a8fc
// address: 0x47a8fc
// body: available
// range: 0x47a8fc-0x47bb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47bb44 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0047a8fc(long *param_1,long *param_2,uint param_3,undefined8 param_4,uint param_5,uint *param_6,
            undefined1 *param_7,long *param_8,long *param_9,long *param_10,int *param_11)

{
  ulong uVar1;
  ulong *puVar2;
  byte *pbVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  bool bVar7;
  undefined1 uVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  long *plVar12;
  void *pvVar13;
  long *plVar14;
  int *piVar15;
  int *piVar16;
  ulong uVar17;
  byte *pbVar18;
  byte bVar19;
  int *piVar20;
  int *piVar21;
  ulong uVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  uint *puVar30;
  undefined8 uVar31;
  uint uVar32;
  ulong uVar33;
  ulong *local_2c8;
  code *local_2b8;
  uint *local_2a8;
  uint *local_298;
  int local_28c;
  undefined8 local_288;
  ulong local_280;
  void *local_278;
  ulong local_270;
  ulong local_268;
  int *local_260;
  ulong local_258;
  ulong local_250;
  int *local_248;
  ulong local_240;
  ulong local_238;
  int *local_230;
  ulong local_228;
  ulong local_220;
  byte *local_218;
  int local_210;
  int local_20c;
  byte local_208 [8];
  uint local_200 [100];
  long local_70 [2];
  
  lVar6 = tpidr_el0;
  local_70[0] = *(long *)(lVar6 + 0x28);
  local_228 = 0;
  local_220 = 0;
  local_218 = (byte *)0x0;
  local_240 = 0;
  local_238 = 0;
  local_230 = (int *)0x0;
  local_258 = 0;
  local_250 = 0;
  local_248 = (int *)0x0;
  local_270 = 0;
  local_268 = 0;
  local_260 = (int *)0x0;
  local_288 = 0;
  local_280 = 0;
  local_278 = (void *)0x0;
                    /* try { // try from 0047a970 to 0047a9a7 has its CatchHandler @ 0047bb50 */
  FUN_0047bf1c(param_3 & 1,param_4,local_208,&local_20c,&local_210,&local_228,&local_240,&local_258,
               &local_270,&local_28c);
  piVar20 = (int *)((ulong)&local_240 | 4);
  piVar21 = (int *)((ulong)&local_270 | 4);
  local_2c8 = (ulong *)0x0;
  local_2a8 = local_200;
  local_298 = (uint *)local_70;
  uVar33 = 0;
  puVar26 = local_200;
  local_2b8 = FUN_00478bec;
  *param_10 = *param_9;
LAB_0047aa38:
  plVar12 = (long *)*param_1;
  if (plVar12 == (long *)0x0) {
LAB_0047aa80:
    bVar7 = true;
    if (param_2 == (long *)0x0) goto LAB_0047aabc;
LAB_0047aa88:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar11 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar11 = *(int *)param_2[3];
    }
    if (iVar11 == -1) goto LAB_0047aabc;
    if (!bVar7) goto LAB_0047b7f8;
  }
  else {
    if ((int *)plVar12[3] == (int *)plVar12[4]) {
                    /* try { // try from 0047aa5c to 0047aaab has its CatchHandler @ 0047bb80 */
      iVar11 = (**(code **)(*plVar12 + 0x48))();
    }
    else {
      iVar11 = *(int *)plVar12[3];
    }
    if (iVar11 == -1) {
      *param_1 = 0;
      goto LAB_0047aa80;
    }
    bVar7 = *param_1 == 0;
    if (param_2 != (long *)0x0) goto LAB_0047aa88;
LAB_0047aabc:
    param_2 = (long *)0x0;
    if (bVar7) goto LAB_0047b7f8;
  }
  switch(local_208[uVar33]) {
  case 0:
    if (uVar33 != 3) goto LAB_0047af8c;
    goto LAB_0047b7f8;
  case 1:
    if (uVar33 != 3) {
      plVar12 = (long *)*param_1;
      if ((undefined4 *)plVar12[3] == (undefined4 *)plVar12[4]) {
                    /* try { // try from 0047af1c to 0047af37 has its CatchHandler @ 0047bb80 */
        uVar10 = (**(code **)(*plVar12 + 0x48))();
      }
      else {
        uVar10 = *(undefined4 *)plVar12[3];
      }
      uVar17 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar10);
      if ((uVar17 & 1) != 0) {
        plVar12 = (long *)*param_1;
        puVar5 = (undefined4 *)plVar12[3];
        if (puVar5 == (undefined4 *)plVar12[4]) {
                    /* try { // try from 0047af64 to 0047af73 has its CatchHandler @ 0047bb68 */
          uVar10 = (**(code **)(*plVar12 + 0x50))();
        }
        else {
          plVar12[3] = (long)(puVar5 + 1);
          uVar10 = *puVar5;
        }
        FUN_004871b4(&local_288,uVar10);
LAB_0047af8c:
        do {
          plVar12 = (long *)*param_1;
          if (plVar12 == (long *)0x0) {
LAB_0047afd4:
            bVar7 = true;
            if (param_2 == (long *)0x0) goto LAB_0047b010;
LAB_0047afdc:
            if ((int *)param_2[3] == (int *)param_2[4]) {
              iVar11 = (**(code **)(*param_2 + 0x48))(param_2);
            }
            else {
              iVar11 = *(int *)param_2[3];
            }
            if (iVar11 == -1) goto LAB_0047b010;
            if (!bVar7) goto switchD_0047aae8_default;
          }
          else {
            if ((int *)plVar12[3] == (int *)plVar12[4]) {
                    /* try { // try from 0047afb0 to 0047b053 has its CatchHandler @ 0047bb98 */
              iVar11 = (**(code **)(*plVar12 + 0x48))();
            }
            else {
              iVar11 = *(int *)plVar12[3];
            }
            if (iVar11 == -1) {
              *param_1 = 0;
              goto LAB_0047afd4;
            }
            bVar7 = *param_1 == 0;
            if (param_2 != (long *)0x0) goto LAB_0047afdc;
LAB_0047b010:
            param_2 = (long *)0x0;
            if (bVar7) goto switchD_0047aae8_default;
          }
          plVar12 = (long *)*param_1;
          if ((undefined4 *)plVar12[3] == (undefined4 *)plVar12[4]) {
            uVar10 = (**(code **)(*plVar12 + 0x48))();
          }
          else {
            uVar10 = *(undefined4 *)plVar12[3];
          }
          uVar17 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar10);
          if ((uVar17 & 1) == 0) goto switchD_0047aae8_default;
          plVar12 = (long *)*param_1;
          puVar5 = (undefined4 *)plVar12[3];
          if (puVar5 == (undefined4 *)plVar12[4]) {
                    /* try { // try from 0047b070 to 0047b077 has its CatchHandler @ 0047bb94 */
            uVar10 = (**(code **)(*plVar12 + 0x50))();
          }
          else {
            plVar12[3] = (long)(puVar5 + 1);
            uVar10 = *puVar5;
          }
                    /* try { // try from 0047af84 to 0047af8b has its CatchHandler @ 0047bb94 */
          FUN_004871b4(&local_288,uVar10);
        } while( true );
      }
      goto LAB_0047b938;
    }
    goto LAB_0047b7f8;
  case 2:
    piVar15 = piVar20;
    if ((uVar33 < 2) || (local_2c8 != (ulong *)0x0)) {
      bVar7 = (local_240 & 1) == 0;
      if (!bVar7) {
        piVar15 = local_230;
      }
      piVar16 = piVar15;
      if (uVar33 != 0) goto LAB_0047ae98;
LAB_0047af0c:
      bVar19 = (byte)local_240 & 1;
      uVar17 = local_240 & 0xff;
      piVar15 = piVar16;
    }
    else {
      if (((uint)(uVar33 == 2 && local_208[3] != '\0') | param_5 >> 9 & 1) != 1) {
        local_2c8 = (ulong *)0x0;
        break;
      }
      bVar7 = (local_240 & 1) == 0;
      if (!bVar7) {
        piVar15 = local_230;
      }
LAB_0047ae98:
      bVar19 = (byte)local_240 & 1;
      uVar17 = local_240 & 0xff;
      piVar16 = piVar15;
      if (1 < local_208[(int)uVar33 - 1]) goto LAB_0047af0c;
      uVar22 = uVar17 >> 1;
      if (!bVar7) {
        uVar22 = local_238;
      }
      if (uVar22 != 0) {
        do {
                    /* try { // try from 0047aecc to 0047aed7 has its CatchHandler @ 0047bb74 */
          uVar17 = (**(code **)(*param_8 + 0x18))(param_8,1,*piVar15);
          if ((uVar17 & 1) == 0) {
            uVar17 = local_240 & 0xff;
            bVar19 = (byte)local_240 & 1;
            break;
          }
          uVar17 = local_240 & 0xff;
          piVar15 = piVar15 + 1;
          bVar19 = (byte)local_240 & 1;
          uVar22 = (ulong)((byte)local_240 >> 1);
          piVar16 = piVar20;
          if ((local_240 & 1) != 0) {
            uVar22 = local_238;
            piVar16 = local_230;
          }
        } while (piVar15 != piVar16 + uVar22);
      }
      piVar16 = piVar20;
      if (bVar19 != 0) {
        piVar16 = local_230;
      }
      uVar22 = (long)piVar15 - (long)piVar16;
      uVar28 = (long)uVar22 >> 2;
      if ((local_288 & 1) == 0) {
        uVar27 = local_288 >> 1 & 0x7f;
        if (uVar28 <= uVar27) {
          pbVar18 = local_208 + uVar27 * 4 + -0x7c;
          pvVar13 = (void *)((ulong)&local_288 | 4);
          goto LAB_0047b1b8;
        }
      }
      else if (uVar28 <= local_280) {
        pbVar18 = (byte *)((long)local_278 + local_280 * 4);
        uVar27 = local_280;
        pvVar13 = local_278;
LAB_0047b1b8:
        if (pbVar18 + uVar28 * -4 != (byte *)((long)pvVar13 + uVar27 * 4)) {
          uVar4 = uVar22;
          if ((long)uVar22 < 0) {
            uVar4 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar4) {
            uVar4 = 1;
          }
          uVar1 = (long)piVar16 - (long)piVar15;
          if ((long)piVar16 - (long)piVar15 <= (long)uVar22) {
            uVar1 = uVar22;
          }
          lVar29 = 0;
          do {
            if (*(int *)(pbVar18 + uVar28 * -4 + lVar29) != *(int *)((long)piVar16 + lVar29))
            goto LAB_0047b0fc;
            lVar29 = lVar29 + 4;
          } while ((long)pvVar13 + ((uVar27 + uVar4 * (uVar1 >> 2)) * 4 - (long)pbVar18) != lVar29);
        }
        goto LAB_0047b214;
      }
LAB_0047b0fc:
      piVar15 = piVar16;
    }
LAB_0047b214:
    uVar17 = uVar17 >> 1;
    if (bVar19 != 0) {
      uVar17 = local_238;
    }
    for (piVar16 = piVar16 + uVar17; piVar15 != piVar16; piVar16 = piVar16 + uVar17) {
      plVar12 = (long *)*param_1;
      if (plVar12 == (long *)0x0) {
LAB_0047b2a8:
        bVar7 = true;
        if (param_2 == (long *)0x0) goto LAB_0047b2e4;
LAB_0047b2b0:
        if ((int *)param_2[3] == (int *)param_2[4]) {
          iVar11 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          iVar11 = *(int *)param_2[3];
        }
        if (iVar11 == -1) goto LAB_0047b2e4;
        if (!bVar7) break;
      }
      else {
        if ((int *)plVar12[3] == (int *)plVar12[4]) {
                    /* try { // try from 0047b284 to 0047b30f has its CatchHandler @ 0047bb7c */
          iVar11 = (**(code **)(*plVar12 + 0x48))();
        }
        else {
          iVar11 = *(int *)plVar12[3];
        }
        if (iVar11 == -1) {
          *param_1 = 0;
          goto LAB_0047b2a8;
        }
        bVar7 = *param_1 == 0;
        if (param_2 != (long *)0x0) goto LAB_0047b2b0;
LAB_0047b2e4:
        param_2 = (long *)0x0;
        if (bVar7) break;
      }
      plVar12 = (long *)*param_1;
      if ((int *)plVar12[3] == (int *)plVar12[4]) {
        iVar11 = (**(code **)(*plVar12 + 0x48))();
      }
      else {
        iVar11 = *(int *)plVar12[3];
      }
      if (iVar11 != *piVar15) break;
      plVar12 = (long *)*param_1;
      if (plVar12[3] == plVar12[4]) {
                    /* try { // try from 0047b338 to 0047b33b has its CatchHandler @ 0047bb70 */
        (**(code **)(*plVar12 + 0x50))();
      }
      else {
        plVar12[3] = plVar12[3] + 4;
      }
      piVar15 = piVar15 + 1;
      uVar17 = local_240 >> 1 & 0x7f;
      piVar16 = piVar20;
      if ((local_240 & 1) != 0) {
        uVar17 = local_238;
        piVar16 = local_230;
      }
    }
    if ((param_5 >> 9 & 1) != 0) {
      uVar17 = local_240 >> 1 & 0x7f;
      piVar16 = piVar20;
      if ((local_240 & 1) != 0) {
        uVar17 = local_238;
        piVar16 = local_230;
      }
      if (piVar15 == piVar16 + uVar17) break;
      goto LAB_0047b938;
    }
    break;
  case 3:
    uVar22 = local_258 & 0xff;
    bVar19 = (byte)local_258 & 1;
    uVar17 = (ulong)((byte)local_258 >> 1);
    if ((local_258 & 1) != 0) {
      uVar17 = local_250;
    }
    uVar28 = (ulong)((byte)local_270 >> 1);
    if ((local_270 & 1) != 0) {
      uVar28 = local_268;
    }
    if (uVar17 + uVar28 != 0) {
      if (uVar17 == 0) {
        plVar12 = (long *)*param_1;
        if ((int *)plVar12[3] == (int *)plVar12[4]) {
          iVar11 = (**(code **)(*plVar12 + 0x48))();
        }
        else {
          iVar11 = *(int *)plVar12[3];
        }
        piVar15 = piVar21;
        if (((byte)local_270 & 1) != 0) {
          piVar15 = local_260;
        }
        if (iVar11 == *piVar15) {
          plVar12 = (long *)*param_1;
          if (plVar12[3] == plVar12[4]) {
            (**(code **)(*plVar12 + 0x50))();
            bVar19 = (byte)local_270;
          }
          else {
            plVar12[3] = plVar12[3] + 4;
            bVar19 = (byte)local_270;
          }
          *param_7 = 1;
          uVar17 = (ulong)(bVar19 >> 1);
          if ((bVar19 & 1) != 0) {
            uVar17 = local_268;
          }
LAB_0047b7a8:
          puVar2 = &local_270;
          if (uVar17 < 2) {
            puVar2 = local_2c8;
          }
          local_2c8 = puVar2;
        }
      }
      else {
        plVar12 = (long *)*param_1;
        piVar15 = (int *)plVar12[3];
        if (uVar28 == 0) {
          if (piVar15 == (int *)plVar12[4]) {
                    /* try { // try from 0047b68c to 0047b7c7 has its CatchHandler @ 0047bb80 */
            iVar11 = (**(code **)(*plVar12 + 0x48))();
            uVar22 = local_258 & 0xff;
            bVar19 = (byte)local_258 & 1;
          }
          else {
            iVar11 = *piVar15;
          }
          piVar15 = (int *)((ulong)&local_258 | 4);
          if (bVar19 != 0) {
            piVar15 = local_248;
          }
          if (iVar11 != *piVar15) {
            *param_7 = 1;
            break;
          }
          plVar12 = (long *)*param_1;
          if (plVar12[3] == plVar12[4]) {
            (**(code **)(*plVar12 + 0x50))();
            goto LAB_0047b7c8;
          }
          plVar12[3] = plVar12[3] + 4;
        }
        else {
          if (piVar15 == (int *)plVar12[4]) {
                    /* try { // try from 0047b10c to 0047b16f has its CatchHandler @ 0047bb80 */
            iVar11 = (**(code **)(*plVar12 + 0x48))();
            uVar22 = local_258 & 0xff;
            bVar19 = (byte)local_258 & 1;
          }
          else {
            iVar11 = *piVar15;
          }
          plVar12 = (long *)*param_1;
          piVar15 = (int *)((ulong)&local_258 | 4);
          if (bVar19 != 0) {
            piVar15 = local_248;
          }
          piVar16 = (int *)plVar12[3];
          if (iVar11 != *piVar15) {
            if (piVar16 == (int *)plVar12[4]) {
              iVar11 = (**(code **)(*plVar12 + 0x48))(plVar12);
            }
            else {
              iVar11 = *piVar16;
            }
            piVar15 = piVar21;
            if ((local_270 & 1) != 0) {
              piVar15 = local_260;
            }
            if (iVar11 == *piVar15) {
              plVar12 = (long *)*param_1;
              if (plVar12[3] == plVar12[4]) {
                (**(code **)(*plVar12 + 0x50))();
              }
              else {
                plVar12[3] = plVar12[3] + 4;
              }
              *param_7 = 1;
              uVar17 = (ulong)((byte)local_270 >> 1);
              if (((byte)local_270 & 1) != 0) {
                uVar17 = local_268;
              }
              goto LAB_0047b7a8;
            }
            goto LAB_0047b938;
          }
          if (piVar16 == (int *)plVar12[4]) {
            (**(code **)(*plVar12 + 0x50))(plVar12);
LAB_0047b7c8:
            uVar22 = local_258 & 0xff;
            bVar19 = (byte)local_258 & 1;
          }
          else {
            plVar12[3] = (long)(piVar16 + 1);
          }
        }
        uVar17 = uVar22 >> 1;
        if (bVar19 != 0) {
          uVar17 = local_250;
        }
        puVar2 = &local_258;
        if (uVar17 < 2) {
          puVar2 = local_2c8;
        }
        local_2c8 = puVar2;
      }
    }
    break;
  case 4:
    uVar32 = 0;
    puVar30 = puVar26;
LAB_0047ab10:
    plVar12 = (long *)*param_1;
    if (plVar12 == (long *)0x0) {
LAB_0047ab58:
      bVar7 = true;
      if (param_2 == (long *)0x0) goto LAB_0047ab94;
LAB_0047ab60:
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar11 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar11 = *(int *)param_2[3];
      }
      if (iVar11 == -1) goto LAB_0047ab94;
      if (!bVar7) goto LAB_0047ae18;
    }
    else {
      if ((int *)plVar12[3] == (int *)plVar12[4]) {
                    /* try { // try from 0047ab34 to 0047ab83 has its CatchHandler @ 0047bb8c */
        iVar11 = (**(code **)(*plVar12 + 0x48))();
      }
      else {
        iVar11 = *(int *)plVar12[3];
      }
      if (iVar11 == -1) {
        *param_1 = 0;
        goto LAB_0047ab58;
      }
      bVar7 = *param_1 == 0;
      if (param_2 != (long *)0x0) goto LAB_0047ab60;
LAB_0047ab94:
      param_2 = (long *)0x0;
      if (bVar7) goto LAB_0047ae18;
    }
    plVar12 = (long *)*param_1;
    if ((int *)plVar12[3] == (int *)plVar12[4]) {
                    /* try { // try from 0047abbc to 0047abdb has its CatchHandler @ 0047bb90 */
      iVar11 = (**(code **)(*plVar12 + 0x48))();
    }
    else {
      iVar11 = *(int *)plVar12[3];
    }
    uVar17 = (**(code **)(*param_8 + 0x18))(param_8,0x40,iVar11);
    if ((uVar17 & 1) != 0) {
      piVar15 = (int *)*param_10;
      if (piVar15 != param_11) {
LAB_0047ace0:
        *param_10 = (long)(piVar15 + 1);
        *piVar15 = iVar11;
        uVar32 = uVar32 + 1;
        puVar26 = puVar30;
        goto LAB_0047ad28;
      }
      uVar22 = (long)param_11 - *param_9;
      uVar17 = 4;
      if (uVar22 != 0) {
        uVar17 = uVar22 * 2;
      }
      if (0x7ffffffffffffffe < uVar22) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((code *)param_9[1] == FUN_00478bec) {
        pvVar13 = malloc(uVar17);
      }
      else {
        pvVar13 = realloc((void *)*param_9,uVar17);
      }
      if (pvVar13 != (void *)0x0) {
        *param_9 = (long)pvVar13;
        param_9[1] = (long)free;
        piVar15 = (int *)((long)pvVar13 + uVar22);
        *param_10 = (long)piVar15;
        param_11 = (int *)(*param_9 + (uVar17 & 0xfffffffffffffffc));
        goto LAB_0047ace0;
      }
                    /* try { // try from 0047bb34 to 0047bb3b has its CatchHandler @ 0047bb84 */
      FUN_004855a8();
LAB_0047bb38:
      FUN_004855a8();
LAB_0047bb3c:
                    /* try { // try from 0047bb3c to 0047bb43 has its CatchHandler @ 0047bb6c */
      FUN_004855a8();
      goto LAB_0047bb40;
    }
    uVar17 = local_228 >> 1 & 0x7f;
    if ((local_228 & 1) != 0) {
      uVar17 = local_220;
    }
    if (((iVar11 != local_210) || (uVar32 == 0)) || (uVar17 == 0)) goto LAB_0047ae18;
    if (puVar30 == local_298) {
      uVar22 = (long)local_298 - (long)local_2a8;
      uVar17 = 4;
      if (uVar22 != 0) {
        uVar17 = uVar22 * 2;
      }
      if (0x7ffffffffffffffe < uVar22) {
        uVar17 = 0xffffffffffffffff;
      }
      if (local_2b8 == FUN_00478bec) {
        local_2a8 = malloc(uVar17);
      }
      else {
        local_2a8 = realloc(local_2a8,uVar17);
      }
      if (local_2a8 == (uint *)0x0) goto LAB_0047bb38;
      local_298 = (uint *)((long)local_2a8 + (uVar17 & 0xfffffffffffffffc));
      puVar30 = (uint *)((long)local_2a8 + uVar22);
      local_2b8 = free;
    }
    puVar26 = puVar30 + 1;
    *puVar30 = uVar32;
    uVar32 = 0;
LAB_0047ad28:
    plVar12 = (long *)*param_1;
    puVar30 = puVar26;
    if (plVar12[3] == plVar12[4]) {
                    /* try { // try from 0047ad40 to 0047ad43 has its CatchHandler @ 0047bb8c */
      (**(code **)(*plVar12 + 0x50))();
    }
    else {
      plVar12[3] = plVar12[3] + 4;
    }
    goto LAB_0047ab10;
  }
switchD_0047aae8_default:
  uVar33 = uVar33 + 1;
  if (uVar33 == 4) goto LAB_0047b7f8;
  goto LAB_0047aa38;
LAB_0047ae18:
  puVar26 = puVar30;
  if ((local_2a8 != puVar30) && (uVar32 != 0)) {
    if (puVar30 == local_298) {
      uVar22 = (long)local_298 - (long)local_2a8;
      uVar17 = 4;
      if (uVar22 != 0) {
        uVar17 = uVar22 * 2;
      }
      if (0x7ffffffffffffffe < uVar22) {
        uVar17 = 0xffffffffffffffff;
      }
      if (local_2b8 == FUN_00478bec) {
        local_2a8 = malloc(uVar17);
      }
      else {
        local_2a8 = realloc(local_2a8,uVar17);
      }
      if (local_2a8 == (uint *)0x0) {
LAB_0047bb40:
        FUN_004855a8();
        goto LAB_0047bb44;
      }
      local_298 = (uint *)((long)local_2a8 + (uVar17 & 0xfffffffffffffffc));
      puVar30 = (uint *)((long)local_2a8 + uVar22);
      local_2b8 = free;
    }
    puVar26 = puVar30 + 1;
    *puVar30 = uVar32;
  }
  if (local_28c < 1) {
LAB_0047aa18:
    if (*param_10 == *param_9) goto LAB_0047b938;
    goto switchD_0047aae8_default;
  }
  plVar12 = (long *)*param_1;
  if (plVar12 != (long *)0x0) {
    if ((int *)plVar12[3] == (int *)plVar12[4]) {
                    /* try { // try from 0047b3d8 to 0047b49b has its CatchHandler @ 0047bb4c */
      iVar11 = (**(code **)(*plVar12 + 0x48))();
    }
    else {
      iVar11 = *(int *)plVar12[3];
    }
    if (iVar11 != -1) {
      uVar8 = *param_1 == 0;
      goto joined_r0x0047b408;
    }
    *param_1 = 0;
  }
  uVar8 = true;
joined_r0x0047b408:
  if (param_2 == (long *)0x0) {
    if ((bool)uVar8) goto LAB_0047b938;
    plVar12 = (long *)0x0;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar11 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar11 = *(int *)param_2[3];
    }
    plVar12 = (long *)0x0;
    if (iVar11 != -1) {
      plVar12 = param_2;
    }
    if ((bool)uVar8 == (iVar11 == -1)) goto LAB_0047b938;
  }
  plVar14 = (long *)*param_1;
  if ((int *)plVar14[3] == (int *)plVar14[4]) {
    iVar11 = (**(code **)(*plVar14 + 0x48))();
  }
  else {
    iVar11 = *(int *)plVar14[3];
  }
  if (iVar11 == local_20c) {
    plVar14 = (long *)*param_1;
    param_2 = plVar12;
    if (plVar14[3] == plVar14[4]) {
      (**(code **)(*plVar14 + 0x50))();
    }
    else {
      plVar14[3] = plVar14[3] + 4;
    }
joined_r0x0047b4a4:
    plVar12 = param_2;
    if (0 < local_28c) {
      do {
        plVar14 = (long *)*param_1;
        if (plVar14 == (long *)0x0) {
LAB_0047b50c:
          bVar9 = true;
          bVar7 = true;
          if (plVar12 == (long *)0x0) goto LAB_0047b4fc;
LAB_0047b514:
          if ((int *)plVar12[3] == (int *)plVar12[4]) {
            iVar11 = (**(code **)(*plVar12 + 0x48))(plVar12);
          }
          else {
            iVar11 = *(int *)plVar12[3];
          }
          param_2 = (long *)0x0;
          if (iVar11 != -1) {
            param_2 = plVar12;
          }
          if (bVar9 == (iVar11 == -1)) goto LAB_0047b938;
        }
        else {
          if ((int *)plVar14[3] == (int *)plVar14[4]) {
                    /* try { // try from 0047b4e0 to 0047b673 has its CatchHandler @ 0047bb88 */
            iVar11 = (**(code **)(*plVar14 + 0x48))();
          }
          else {
            iVar11 = *(int *)plVar14[3];
          }
          if (iVar11 == -1) {
            *param_1 = 0;
            goto LAB_0047b50c;
          }
          bVar9 = *param_1 == 0;
          bVar7 = bVar9;
          if (plVar12 != (long *)0x0) goto LAB_0047b514;
LAB_0047b4fc:
          if (bVar7) goto LAB_0047b938;
          param_2 = (long *)0x0;
        }
        plVar12 = (long *)*param_1;
        if ((undefined4 *)plVar12[3] == (undefined4 *)plVar12[4]) {
          uVar10 = (**(code **)(*plVar12 + 0x48))();
        }
        else {
          uVar10 = *(undefined4 *)plVar12[3];
        }
        uVar17 = (**(code **)(*param_8 + 0x18))(param_8,0x40,uVar10);
        if ((uVar17 & 1) == 0) goto LAB_0047b938;
        piVar15 = (int *)*param_10;
        if (piVar15 == param_11) {
          uVar22 = (long)param_11 - *param_9;
          uVar17 = 4;
          if (uVar22 != 0) {
            uVar17 = uVar22 * 2;
          }
          if (0x7ffffffffffffffe < uVar22) {
            uVar17 = 0xffffffffffffffff;
          }
          if ((code *)param_9[1] == FUN_00478bec) {
            pvVar13 = malloc(uVar17);
          }
          else {
            pvVar13 = realloc((void *)*param_9,uVar17);
          }
          if (pvVar13 == (void *)0x0) goto LAB_0047bb3c;
          *param_9 = (long)pvVar13;
          param_9[1] = (long)free;
          piVar15 = (int *)((long)pvVar13 + uVar22);
          *param_10 = (long)piVar15;
          param_11 = (int *)(*param_9 + (uVar17 & 0xfffffffffffffffc));
        }
        plVar12 = (long *)*param_1;
        if ((int *)plVar12[3] == (int *)plVar12[4]) {
          iVar11 = (**(code **)(*plVar12 + 0x48))();
          piVar15 = (int *)*param_10;
        }
        else {
          iVar11 = *(int *)plVar12[3];
        }
        *param_10 = (long)(piVar15 + 1);
        *piVar15 = iVar11;
        local_28c = local_28c + -1;
        plVar12 = (long *)*param_1;
        if (plVar12[3] == plVar12[4]) goto code_r0x0047b668;
        plVar12[3] = plVar12[3] + 4;
        plVar12 = param_2;
        if (local_28c < 1) break;
      } while( true );
    }
    goto LAB_0047aa18;
  }
  goto LAB_0047b938;
code_r0x0047b668:
  (**(code **)(*plVar12 + 0x50))();
  goto joined_r0x0047b4a4;
LAB_0047b7f8:
  if (local_2c8 != (ulong *)0x0) {
    uVar33 = 1;
LAB_0047b814:
    if (((byte)*local_2c8 & 1) == 0) {
      uVar17 = (ulong)(byte)((byte)*local_2c8 >> 1);
    }
    else {
      uVar17 = local_2c8[1];
    }
    if (uVar17 <= uVar33) goto LAB_0047ba0c;
    plVar12 = (long *)*param_1;
    if (plVar12 == (long *)0x0) {
LAB_0047b88c:
      bVar9 = true;
      bVar7 = true;
      if (param_2 == (long *)0x0) goto LAB_0047b87c;
LAB_0047b894:
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar11 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar11 = *(int *)param_2[3];
      }
      plVar12 = (long *)0x0;
      if (iVar11 != -1) {
        plVar12 = param_2;
      }
      if (bVar9 == (iVar11 == -1)) goto LAB_0047b938;
    }
    else {
      if ((int *)plVar12[3] == (int *)plVar12[4]) {
                    /* try { // try from 0047b860 to 0047b92b has its CatchHandler @ 0047bb78 */
        iVar11 = (**(code **)(*plVar12 + 0x48))();
      }
      else {
        iVar11 = *(int *)plVar12[3];
      }
      if (iVar11 == -1) {
        *param_1 = 0;
        goto LAB_0047b88c;
      }
      bVar9 = *param_1 == 0;
      bVar7 = bVar9;
      if (param_2 != (long *)0x0) goto LAB_0047b894;
LAB_0047b87c:
      if (bVar7) goto LAB_0047b938;
      plVar12 = (long *)0x0;
    }
    plVar14 = (long *)*param_1;
    if ((int *)plVar14[3] == (int *)plVar14[4]) {
      iVar11 = (**(code **)(*plVar14 + 0x48))();
    }
    else {
      iVar11 = *(int *)plVar14[3];
    }
    pbVar18 = (byte *)((long)local_2c8 + 4);
    if ((*local_2c8 & 1) != 0) {
      pbVar18 = (byte *)local_2c8[2];
    }
    if (iVar11 != *(int *)(pbVar18 + uVar33 * 4)) goto LAB_0047b938;
    plVar14 = (long *)*param_1;
    uVar33 = (ulong)((int)uVar33 + 1);
    param_2 = plVar12;
    if (plVar14[3] == plVar14[4]) {
      (**(code **)(*plVar14 + 0x50))();
    }
    else {
      plVar14[3] = plVar14[3] + 4;
    }
    goto LAB_0047b814;
  }
LAB_0047ba0c:
  if (local_2a8 == puVar26) {
    uVar31 = 1;
    goto LAB_0047b948;
  }
  uVar33 = (ulong)((byte)local_228 >> 1);
  if ((local_228 & 1) != 0) {
    uVar33 = local_220;
  }
  if ((uVar33 != 0) && (4 < (long)puVar26 - (long)local_2a8)) {
    puVar30 = puVar26 + -1;
    if (local_2a8 < puVar30) {
      puVar24 = puVar30;
      puVar26 = local_2a8;
      do {
        puVar23 = puVar26 + 1;
        uVar32 = *puVar26;
        *puVar26 = *puVar24;
        puVar25 = puVar24 + -1;
        *puVar24 = uVar32;
        puVar24 = puVar25;
        puVar26 = puVar23;
      } while (puVar23 < puVar25);
      pbVar3 = (byte *)((ulong)&local_228 | 1);
      if ((local_228 & 1) != 0) {
        pbVar3 = local_218;
      }
      pbVar18 = pbVar3;
      if (local_2a8 < puVar30) {
        uVar33 = (ulong)((byte)local_228 >> 1);
        if ((local_228 & 1) != 0) {
          uVar33 = local_220;
        }
        puVar26 = local_2a8;
        do {
          bVar19 = *pbVar18;
          if (((bVar19 != 0) && (bVar19 != 0xff)) && (*puVar26 != (uint)bVar19)) goto LAB_0047b938;
          puVar26 = puVar26 + 1;
          if (1 < (long)(pbVar3 + (uVar33 - (long)pbVar18))) {
            pbVar18 = pbVar18 + 1;
          }
        } while (puVar26 < puVar30);
      }
    }
    else {
      pbVar18 = (byte *)((ulong)&local_228 | 1);
      if ((local_228 & 1) != 0) {
        pbVar18 = local_218;
      }
    }
    bVar19 = *pbVar18;
    uVar31 = 1;
    puVar26 = local_2a8;
    if ((bVar19 == 0) || (bVar19 == 0xff)) goto LAB_0047b948;
    if ((uint)bVar19 <= *puVar30 - 1) {
LAB_0047b938:
      uVar31 = 0;
      *param_6 = *param_6 | 4;
      puVar26 = local_2a8;
      goto LAB_0047b948;
    }
  }
  uVar31 = 1;
  puVar26 = local_2a8;
LAB_0047b948:
  if ((local_288 & 1) != 0) {
    free(local_278);
  }
  if ((local_270 & 1) != 0) {
    free(local_260);
  }
  if ((local_258 & 1) != 0) {
    free(local_248);
  }
  if ((local_240 & 1) != 0) {
    free(local_230);
  }
  if ((local_228 & 1) != 0) {
    free(local_218);
  }
  if (puVar26 != (uint *)0x0) {
                    /* try { // try from 0047b9c4 to 0047b9cf has its CatchHandler @ 0047bb48 */
    (*local_2b8)(puVar26);
  }
  if (*(long *)(lVar6 + 0x28) == local_70[0]) {
    return uVar31;
  }
LAB_0047bb44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

