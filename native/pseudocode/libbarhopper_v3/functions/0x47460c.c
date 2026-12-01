// rea decompile_all
// name: FUN_0047460c
// address: 0x47460c
// body: available
// range: 0x47460c-0x474bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x474ba8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047460c(byte *param_1,byte *param_2,byte *param_3,ulong param_4,ulong *param_5,
                 ulong *param_6,long *param_7)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  undefined1 *puVar19;
  long *plVar20;
  long *plVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined8 local_90;
  undefined1 *local_88;
  void *local_80;
  undefined8 **local_78;
  undefined8 *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar18 = *param_7;
  local_80 = (void *)0x0;
  local_90 = &DAT_004c4c68;
  local_88 = &LAB_0047ff74;
  if (DAT_004c4c68 != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
    FUN_00485458(&DAT_004c4c68,&local_78,&LAB_00484264);
  }
  lVar3 = *(long *)(lVar18 + 0x10);
  if (((long)DAT_004c4c70 - 1U < (ulong)(*(long *)(lVar18 + 0x18) - lVar3 >> 3)) &&
     (plVar21 = *(long **)(lVar3 + ((long)DAT_004c4c70 - 1U) * 8), plVar21 != (long *)0x0)) {
    lVar18 = *param_7;
    local_80 = (void *)0x0;
    local_90 = &DAT_004c4cd8;
    local_88 = &LAB_0047ff74;
    if (DAT_004c4cd8 != -1) {
      local_70 = &local_90;
      local_78 = &local_70;
      FUN_00485458(&DAT_004c4cd8,&local_78,&LAB_00484264);
    }
    lVar3 = *(long *)(lVar18 + 0x10);
    if (((long)DAT_004c4ce0 - 1U < (ulong)(*(long *)(lVar18 + 0x18) - lVar3 >> 3)) &&
       (plVar20 = *(long **)(lVar3 + ((long)DAT_004c4ce0 - 1U) * 8), plVar20 != (long *)0x0)) {
      (**(code **)(*plVar20 + 0x28))(&local_90,plVar20);
      *param_6 = param_4;
      if ((*param_1 == 0x2d) || (pbVar22 = param_1, *param_1 == 0x2b)) {
                    /* try { // try from 0047476c to 00474773 has its CatchHandler @ 00474bc8 */
        uVar6 = (**(code **)(*plVar21 + 0x58))(plVar21);
        puVar9 = (undefined4 *)*param_6;
        pbVar22 = param_1 + 1;
        *param_6 = (ulong)(puVar9 + 1);
        *puVar9 = uVar6;
      }
      if ((((long)param_3 - (long)pbVar22 < 2) || (*pbVar22 != 0x30)) ||
         ((pbVar22[1] | 0x20) != 0x78)) {
        if (param_3 <= pbVar22) goto LAB_004748f8;
        pbVar23 = pbVar22;
        do {
          bVar4 = *pbVar23;
          if (((DAT_004c4c28 & 1) == 0) && (iVar7 = FUN_00488f74(&DAT_004c4c28), iVar7 != 0)) {
                    /* try { // try from 004748d0 to 004748e3 has its CatchHandler @ 00474bb0 */
            DAT_004c4c20 = newlocale(0x1fbf,"C",(__locale_t)0x0);
            FUN_004890d0(&DAT_004c4c28);
          }
                    /* try { // try from 004748a8 to 004748af has its CatchHandler @ 00474bd4 */
          iVar7 = isdigit_l((uint)bVar4,DAT_004c4c20);
          if (iVar7 == 0) goto LAB_00474908;
          pbVar23 = pbVar23 + 1;
        } while (param_3 != pbVar23);
        pbVar23 = param_3;
      }
      else {
                    /* try { // try from 004747bc to 004747eb has its CatchHandler @ 00474bd0 */
        uVar6 = (**(code **)(*plVar21 + 0x58))(plVar21,0x30);
        puVar9 = (undefined4 *)*param_6;
        *param_6 = (ulong)(puVar9 + 1);
        *puVar9 = uVar6;
        uVar6 = (**(code **)(*plVar21 + 0x58))(plVar21,pbVar22[1]);
        puVar9 = (undefined4 *)*param_6;
        pbVar22 = pbVar22 + 2;
        *param_6 = (ulong)(puVar9 + 1);
        *puVar9 = uVar6;
        if (pbVar22 < param_3) {
          pbVar23 = pbVar22;
          do {
            bVar4 = *pbVar23;
            if (((DAT_004c4c28 & 1) == 0) && (iVar7 = FUN_00488f74(&DAT_004c4c28), iVar7 != 0)) {
                    /* try { // try from 0047485c to 0047486b has its CatchHandler @ 00474bac */
              DAT_004c4c20 = newlocale(0x1fbf,"C",(__locale_t)0x0);
              FUN_004890d0(&DAT_004c4c28);
            }
                    /* try { // try from 00474834 to 0047483b has its CatchHandler @ 00474bcc */
            iVar7 = isxdigit_l((uint)bVar4,DAT_004c4c20);
            if (iVar7 == 0) goto LAB_00474b98;
            pbVar23 = pbVar23 + 1;
          } while (param_3 != pbVar23);
          pbVar23 = param_3;
LAB_00474b98:
        }
        else {
LAB_004748f8:
          pbVar23 = pbVar22;
        }
      }
LAB_00474908:
      puVar19 = (undefined1 *)((ulong)local_90 >> 1 & 0x7f);
      if (((ulong)local_90 & 1) != 0) {
        puVar19 = local_88;
      }
      if (puVar19 == (undefined1 *)0x0) {
                    /* try { // try from 00474a30 to 00474a3f has its CatchHandler @ 00474bd0 */
        (**(code **)(*plVar21 + 0x60))(plVar21,pbVar22,pbVar23,*param_6);
        *param_6 = *param_6 + ((long)pbVar23 - (long)pbVar22) * 4;
      }
      else {
        if (pbVar22 != pbVar23) {
          pbVar10 = pbVar23 + -1;
          pbVar24 = pbVar22;
          if (pbVar22 < pbVar10) {
            do {
              pbVar14 = pbVar24 + 1;
              bVar4 = *pbVar24;
              *pbVar24 = *pbVar10;
              pbVar11 = pbVar10 + -1;
              *pbVar10 = bVar4;
              pbVar10 = pbVar11;
              pbVar24 = pbVar14;
            } while (pbVar14 < pbVar11);
          }
        }
                    /* try { // try from 0047495c to 00474967 has its CatchHandler @ 00474bc4 */
        uVar6 = (**(code **)(*plVar20 + 0x20))(plVar20);
        if (pbVar22 < pbVar23) {
          puVar19 = (undefined1 *)0x0;
          uVar16 = 0;
          pbVar24 = pbVar22;
          do {
            if (((ulong)local_90 & 1) == 0) {
              bVar4 = puVar19[(long)&local_90 + 1];
            }
            else {
              bVar4 = *(byte *)((long)local_80 + (long)puVar19);
            }
            if ((bVar4 != 0) && (uVar16 == bVar4)) {
              puVar9 = (undefined4 *)*param_6;
              uVar16 = 0;
              *param_6 = (ulong)(puVar9 + 1);
              *puVar9 = uVar6;
              puVar2 = (undefined1 *)((ulong)local_90 >> 1 & 0x7f);
              if (((ulong)local_90 & 1) != 0) {
                puVar2 = local_88;
              }
              uVar17 = (uint)puVar19;
              if (puVar19 < puVar2 + -1) {
                uVar17 = uVar17 + 1;
              }
              puVar19 = (undefined1 *)(ulong)uVar17;
            }
                    /* try { // try from 004749f4 to 004749fb has its CatchHandler @ 00474bdc */
            uVar8 = (**(code **)(*plVar21 + 0x58))(plVar21,*pbVar24);
            puVar12 = (undefined4 *)*param_6;
            pbVar24 = pbVar24 + 1;
            uVar16 = uVar16 + 1;
            puVar9 = puVar12 + 1;
            *param_6 = (ulong)puVar9;
            *puVar12 = uVar8;
          } while (pbVar23 != pbVar24);
        }
        else {
          puVar9 = (undefined4 *)*param_6;
        }
        puVar12 = (undefined4 *)(param_4 + ((long)pbVar22 - (long)param_1) * 4);
        if ((puVar12 != puVar9) && (puVar12 < puVar9 + -1)) {
          puVar12 = puVar9 + -1;
          puVar9 = (undefined4 *)(param_4 + ((long)pbVar22 - (long)param_1) * 4);
          do {
            puVar15 = puVar9 + 1;
            uVar6 = *puVar9;
            *puVar9 = *puVar12;
            puVar13 = puVar12 + -1;
            *puVar12 = uVar6;
            puVar12 = puVar13;
            puVar9 = puVar15;
          } while (puVar15 < puVar13);
        }
      }
      if (pbVar23 < param_3) {
        do {
          if (*pbVar23 == 0x2e) {
                    /* try { // try from 00474aec to 00474b1f has its CatchHandler @ 00474bd0 */
            uVar6 = (**(code **)(*plVar20 + 0x18))(plVar20);
            puVar9 = (undefined4 *)*param_6;
            pbVar23 = pbVar23 + 1;
            *param_6 = (ulong)(puVar9 + 1);
            *puVar9 = uVar6;
            goto LAB_00474b08;
          }
                    /* try { // try from 00474ab8 to 00474abf has its CatchHandler @ 00474bd8 */
          uVar6 = (**(code **)(*plVar21 + 0x58))(plVar21);
          puVar9 = (undefined4 *)*param_6;
          pbVar23 = pbVar23 + 1;
          *param_6 = (ulong)(puVar9 + 1);
          *puVar9 = uVar6;
        } while (param_3 != pbVar23);
        pbVar23 = param_3;
      }
LAB_00474b08:
      (**(code **)(*plVar21 + 0x60))(plVar21,pbVar23,param_3);
      uVar1 = *param_6 + ((long)param_3 - (long)pbVar23) * 4;
      *param_6 = uVar1;
      if (param_2 != param_3) {
        uVar1 = param_4 + ((long)param_2 - (long)param_1) * 4;
      }
      *param_5 = uVar1;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_00474ba8;
    }
  }
  FUN_0045f8e4();
LAB_00474ba8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

