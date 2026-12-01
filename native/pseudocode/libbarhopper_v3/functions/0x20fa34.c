// rea decompile_all
// name: FUN_0020fa34
// address: 0x20fa34
// body: available
// range: 0x20fa34-0x20fe5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020fa34(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  undefined8 local_80 [2];
  undefined8 local_70;
  int local_68 [2];
  
  lVar15 = **(long **)(param_1 + 8);
  iVar18 = (int)((ulong)((*(long **)(param_1 + 8))[1] - lVar15) >> 3);
  if (iVar18 != 0) {
    uVar13 = 0;
    uVar16 = 0;
    piVar17 = (int *)(lVar15 + (long)**(int **)(param_1 + 0x20) * 8);
    piVar19 = (int *)(lVar15 + (long)**(int **)(param_1 + 0x38) * 8);
    local_68[0] = 0x7fffffff;
    local_68[1] = 0x7fffffff;
LAB_0020faa4:
    while( true ) {
      iVar2 = (int)uVar16;
      local_80[0] = CONCAT44(*piVar19,piVar19[1]);
      puVar5 = (undefined8 *)FUN_0020f29c(piVar17,local_80);
      local_70 = *puVar5;
      iVar6 = (int)local_70;
      iVar12 = (int)((ulong)local_70 >> 0x20);
      if (local_68[0] == iVar6 && local_68[1] == iVar12) break;
      uVar7 = 0;
      uVar16 = (ulong)iVar2;
      while (*piVar17 == iVar6 && piVar17[1] == iVar12) {
        uVar16 = uVar16 + 1;
        if ((int)uVar16 == iVar18) {
          piVar17 = local_68;
        }
        else {
          piVar17 = (int *)(**(long **)(param_1 + 8) +
                           (long)*(int *)(*(long *)(param_1 + 0x20) + uVar16 * 4) * 8);
        }
        uVar7 = uVar7 - 1;
      }
      iVar10 = (int)uVar13;
      lVar11 = (long)iVar10 << 0x20;
      lVar15 = 0;
      while (iVar14 = (int)lVar15, piVar19[1] == iVar6 && *piVar19 == iVar12) {
        if ((1 - iVar18) + iVar10 + iVar14 == 0) {
          piVar19 = local_68;
        }
        else {
          piVar19 = (int *)(**(long **)(param_1 + 8) +
                           (long)*(int *)(*(long *)(param_1 + 0x38) + (long)iVar10 * 4 + 4 +
                                         lVar15 * 4) * 8);
        }
        lVar11 = lVar11 + 0x100000000;
        lVar15 = lVar15 + 1;
        uVar7 = uVar7 + 1;
      }
      uVar13 = (uVar13 & 0xffffffff) + lVar15;
      uVar9 = (int)uVar16 - iVar2;
      if (iVar6 == iVar12) {
        cVar1 = param_1[1];
        if ((cVar1 != '\0') &&
           ((cVar1 != '\x01' ||
            (((((iVar2 < 1 ||
                (*(int *)(**(long **)(param_1 + 8) +
                         (long)*(int *)(*(long *)(param_1 + 0x20) + (ulong)(iVar2 - 1) * 4) * 8) !=
                 iVar6)) &&
               ((iVar18 <= (int)uVar16 ||
                (*(int *)(**(long **)(param_1 + 8) +
                         (long)*(int *)(*(long *)(param_1 + 0x20) +
                                       (-(uVar16 >> 0x1f & 1) & 0xfffffffc00000000 |
                                       (uVar16 & 0xffffffff) << 2)) * 8) != iVar6)))) &&
              ((iVar10 < 1 ||
               (*(int *)(**(long **)(param_1 + 8) +
                         (long)*(int *)(*(long *)(param_1 + 0x38) + (ulong)(iVar10 - 1) * 4) * 8 + 4
                        ) != iVar6)))) &&
             ((iVar18 <= (int)uVar13 ||
              (*(int *)(**(long **)(param_1 + 8) +
                        (long)*(int *)(*(long *)(param_1 + 0x38) + (lVar11 >> 0x1e)) * 8 + 4) !=
               iVar6)))))))) {
          if ((*param_1 == '\x01') && ((byte)param_1[3] - 3 < 2)) {
            uVar9 = (int)uVar9 / 2;
            uVar7 = uVar9;
            if (cVar1 == '\x01' || param_1[2] == '\0') {
              uVar7 = 1;
            }
            goto LAB_0020fcfc;
          }
          if (cVar1 == '\x01' || param_1[2] == '\0') {
            bVar3 = *param_1 == '\x01';
LAB_0020fcf4:
            uVar9 = 1;
            uVar7 = 1;
            if (bVar3) {
              uVar7 = 2;
            }
            goto LAB_0020fcfc;
          }
          if ((byte)param_1[3] < 2) {
            uVar4 = FUN_00213cd4();
            goto LAB_0020fd10;
          }
LAB_0020fdb8:
          FUN_00213f98();
        }
      }
      else {
        cVar1 = param_1[3];
        if (cVar1 == '\0') {
          if (*param_1 == '\0') goto LAB_0020fdc0;
          if ((uVar9 & 1) != 0) goto LAB_0020fd7c;
        }
        else if (cVar1 == '\x01') {
          if (*param_1 != '\0') {
            bVar3 = (uVar9 & 1) == 0;
            goto LAB_0020fcf4;
          }
          if (iVar14 <= (int)uVar9) {
            uVar9 = (uint)(byte)param_1[2];
            uVar8 = 1;
            if (1 < (int)-uVar7) {
              uVar8 = -uVar7;
            }
            if (param_1[2] == 0) {
              uVar8 = 1;
            }
            uVar7 = uVar8;
            goto LAB_0020fcfc;
          }
        }
        else if (cVar1 == '\x02') {
          if (((int)uVar9 < 2) || (param_1[2] != '\0')) goto LAB_0020fdb8;
LAB_0020fd7c:
          uVar4 = FUN_00213cd4();
          FUN_0020ffd8(param_1,&local_70,uVar4);
        }
        else {
          if ((cVar1 == '\x03') && (*param_2 == 0)) {
            uVar8 = uVar7;
            if (*param_1 != '\0') {
              uVar8 = uVar9 & 1;
            }
            if (uVar8 != 0) {
              FUN_001bee38(local_80,
                           "Expected all input edges to have siblings, but some were missing");
              FUN_001f3c54(param_2,0x12d,local_80);
            }
          }
          if (param_1[2] == '\0') goto LAB_0020fd7c;
          if (*param_1 == '\x01') {
            uVar9 = uVar9 + 1;
            uVar7 = (int)uVar9 / 2;
            goto LAB_0020fcfc;
          }
          FUN_00213f98();
          if ((int)uVar9 < iVar14) {
            uVar4 = 0x80000000;
            goto LAB_0020fd08;
          }
        }
      }
    }
    FUN_001d2d74(*(undefined8 *)(param_1 + 8),param_1 + 0x50);
    FUN_001d2d74(*(undefined8 *)(param_1 + 0x10),param_1 + 0x68);
    FUN_00210120(*(undefined8 *)(param_1 + 8));
    FUN_00210198(*(undefined8 *)(param_1 + 0x10));
  }
  FUN_002137dc();
  return;
LAB_0020fdc0:
  if (iVar14 < (int)uVar9) {
    uVar9 = 1;
    uVar8 = 1;
    if (param_1[2] != '\0') {
      uVar8 = -uVar7;
    }
    uVar7 = uVar8;
LAB_0020fcfc:
    uVar4 = FUN_00213cd4(uVar9);
LAB_0020fd08:
    uVar9 = uVar7;
LAB_0020fd10:
    FUN_0020ff94(param_1,uVar9,&local_70,uVar4);
  }
  goto LAB_0020faa4;
}

