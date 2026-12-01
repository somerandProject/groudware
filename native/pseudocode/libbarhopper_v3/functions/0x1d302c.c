// rea decompile_all
// name: FUN_001d302c
// address: 0x1d302c
// body: available
// range: 0x1d302c-0x1d3613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001d302c(char *param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                 undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  undefined1 auStack_108 [4];
  uint local_104;
  int local_f8;
  undefined8 *local_f0;
  uint local_d8;
  undefined1 auStack_d0 [20];
  int local_bc;
  long local_b8;
  long lStack_b0;
  long local_a0;
  long lStack_98;
  undefined8 local_90;
  undefined8 local_88;
  long lStack_80;
  undefined8 local_78;
  
  if (-1 < (int)param_2) {
    piVar10 = (int *)(param_1 + 4);
    if (*param_1 != '\0') {
      piVar10 = (int *)(param_1 + 8);
    }
    if (param_3 < *piVar10) {
      plVar6 = (long *)FUN_001d3614(param_1,param_2,1);
      plVar7 = (long *)FUN_001d3614(param_1,param_3,0,param_4,param_5);
      uVar8 = FUN_001d5f88(plVar6,auStack_d0);
      if (((uVar8 & 1) != 0) || (uVar8 = FUN_001d5f88(plVar7,auStack_d0), (uVar8 & 1) != 0)) {
        FUN_001d540c(auStack_108,auStack_d0);
        *local_f0 = plVar6;
        uVar5 = local_d8 & ((int)local_d8 >> 0x1f ^ 0xffffffffU);
        local_f0[(int)(local_d8 + 1)] = plVar7;
        for (uVar8 = 1; uVar8 != uVar5 + 1; uVar8 = uVar8 + 1) {
          lVar9 = FUN_004855e0(0x20);
          piVar10 = (int *)(param_1 + 8);
          if (*param_1 != '\0') {
            piVar10 = (int *)(param_1 + 4);
          }
          FUN_001d626c(lVar9,*piVar10);
          lVar19 = 0;
          uVar17 = 0;
          lVar16 = uVar8 - 1;
          local_f0[uVar8] = lVar9;
          iVar4 = -1;
          while( true ) {
            piVar10 = (int *)(param_1 + 8);
            if (*param_1 != '\0') {
              piVar10 = (int *)(param_1 + 4);
            }
            if ((long)*piVar10 <= (long)uVar17) break;
            if (((long)(int)local_d8 + 1 < lVar16) ||
               (lVar11 = *(long *)(local_f0[lVar16] + 8) + lVar19, *(int *)(lVar11 + 0xc) == -1)) {
              piVar10 = (int *)FUN_001d62d4(local_f0[uVar8],uVar17 & 0xffffffff);
              if (piVar10[3] != -1) goto LAB_001d31dc;
              if ((lVar16 <= (long)(int)local_d8 + 1) &&
                 (lVar11 = FUN_001d62d4(local_f0[lVar16],uVar17 & 0xffffffff),
                 *(int *)(lVar11 + 0xc) != -1)) {
                piVar10 = (int *)(lVar11 + 4);
                goto LAB_001d31dc;
              }
LAB_001d3228:
              iVar18 = iVar4;
              if (iVar4 != -1) goto LAB_001d3234;
            }
            else {
              piVar10 = (int *)(lVar11 + 4);
LAB_001d31dc:
              iVar18 = *piVar10;
              if ((iVar18 < 0) || (param_3 < iVar18)) goto LAB_001d3228;
LAB_001d3234:
              local_88 = 0xffffffffffffffff;
              lStack_80 = 0xffffffffffffffff;
              local_78 = CONCAT44(local_78._4_4_,0xffffffff);
              uVar12 = FUN_001d3750(param_1,1,iVar18,uVar17 & 0xffffffff,param_4,param_5,&local_88);
              if ((uVar12 & 1) == 0) {
                iVar15 = param_5;
              }
              else {
                puVar13 = (undefined8 *)(*(long *)(lVar9 + 8) + lVar19);
                *(undefined4 *)(puVar13 + 2) = (undefined4)local_78;
                puVar13[1] = lStack_80;
                *puVar13 = local_88;
                iVar15 = local_88._4_4_ - (int)local_88;
                if ((iVar15 < param_4) && ((float)param_4 * 0.98 < (float)iVar15)) {
                  param_4 = iVar15;
                }
                iVar4 = iVar18;
                if ((iVar15 <= param_5) || ((float)param_5 * 1.02 <= (float)iVar15)) {
                  iVar15 = param_5;
                }
              }
              param_5 = iVar15;
            }
            uVar17 = uVar17 + 1;
            lVar19 = lVar19 + 0x14;
          }
        }
        local_88 = 0;
        lStack_80 = 0;
        local_78 = 0;
        FUN_001d38f0(&local_88,(long)local_f8);
        lVar19 = lStack_80;
        for (lVar9 = local_88; lVar19 != lVar9; lVar9 = lVar9 + 0x18) {
          FUN_001d3924(lVar9,(long)(int)local_d8 + 2);
        }
        puVar13 = (undefined8 *)FUN_001d54cc(auStack_108);
        plVar7 = (long *)puVar13[1];
        lVar9 = 0;
        for (plVar6 = (long *)*puVar13; plVar6 != plVar7; plVar6 = plVar6 + 1) {
          lVar16 = *(long *)(*plVar6 + 0x10);
          for (lVar19 = *(long *)(*plVar6 + 8); lVar16 != lVar19; lVar19 = lVar19 + 0x14) {
            if ((*(int *)(lVar19 + 0xc) != -1) && (-1 < *(int *)(lVar19 + 8))) {
              if ((int)((lStack_80 - local_88) / 0x18) <= *(int *)(lVar19 + 8)) goto LAB_001d340c;
              plVar14 = (long *)FUN_001d3958(&local_88);
              FUN_001d3e10(*plVar14 + lVar9 * 0x18,*(undefined4 *)(lVar19 + 0xc));
            }
          }
          lVar9 = lVar9 + 1;
        }
        iVar4 = (-2 << (ulong)(local_104 & 0x1f)) + local_f8 * local_d8;
        plVar6 = (long *)FUN_001d3958(&local_88,0);
        if (iVar4 - 1U < 0x3a0) {
          FUN_001d3e10(*plVar6 + 0x18,iVar4);
LAB_001d3450:
          local_a0 = 0;
          lStack_98 = 0;
          local_90 = 0;
          FUN_001bdb2c(&local_b8,(long)(int)local_d8 * (long)local_f8);
          for (lVar9 = 0; lVar9 < local_f8; lVar9 = lVar9 + 1) {
            lVar16 = 0x18;
            for (lVar19 = 0; lVar19 < (int)local_d8; lVar19 = lVar19 + 1) {
              local_bc = (int)lVar19 + (int)lVar9 * local_d8;
              lVar11 = *(long *)(local_88 + lVar9 * 0x18) + lVar16;
              uVar8 = FUN_001d3e00(lVar11);
              if ((uVar8 & 1) == 0) {
                uVar3 = FUN_001d3e58(lVar11);
                *(undefined4 *)(local_b8 + (long)local_bc * 4) = uVar3;
              }
              else {
                FUN_001bc3bc(&local_a0,&local_bc);
              }
              lVar16 = lVar16 + 0x18;
            }
          }
          if (local_b8 == lStack_b0) {
LAB_001d3598:
            uVar5 = 0;
          }
          else {
            iVar18 = 1 << (ulong)(local_104 + 1 & 0x1f);
            iVar4 = iVar18 / 2 + 3;
            bVar1 = true;
            bVar2 = false;
            if (iVar18 < 0x201 && local_104 + 1 != 0x1f) {
              iVar15 = (int)((ulong)(lStack_98 - local_a0) >> 2);
              bVar2 = SBORROW4(iVar4,iVar15);
              bVar1 = iVar4 - iVar15 < 0;
            }
            if (bVar1 != bVar2) goto LAB_001d3598;
            if (((DAT_004a58f0 & 1) == 0) && (iVar4 = FUN_00488f74(&DAT_004a58f0), iVar4 != 0)) {
              DAT_004a58e8 = &DAT_004a5900;
              FUN_004890d0(&DAT_004a58f0);
            }
            iVar4 = FUN_001d8d18(&DAT_004a58e8,iVar18,&local_a0,&local_b8);
            if ((iVar4 < 0) || ((ulong)(lStack_b0 - local_b8 >> 2) < 4)) goto LAB_001d3598;
            piVar10 = (int *)FUN_001ca550(&local_b8,0);
            iVar4 = (int)((ulong)(lStack_b0 - local_b8) >> 2);
            if (iVar4 < *piVar10) goto LAB_001d3598;
            if (*piVar10 == 0) {
              if (iVar4 <= iVar18) goto LAB_001d3598;
              piVar10 = (int *)FUN_001ca550(&local_b8,0);
              *piVar10 = iVar4 - iVar18;
            }
            uVar5 = FUN_001d6720(&local_b8,local_104,param_6,param_7);
          }
          FUN_001ab3e8(&local_b8);
          FUN_001ab3e8(&local_a0);
        }
        else {
          uVar8 = FUN_001d3e00();
          if ((uVar8 & 1) == 0) goto LAB_001d3450;
LAB_001d340c:
          uVar5 = 0;
        }
        FUN_001d3dd0(&local_88);
        FUN_001d547c(auStack_108);
        goto LAB_001d3420;
      }
      (**(code **)(*plVar6 + 8))(plVar6);
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  uVar5 = 0;
LAB_001d3420:
  return uVar5 & 1;
}

