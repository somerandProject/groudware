// rea decompile_all
// name: FUN_0047a4c8
// address: 0x47a4c8
// body: available
// range: 0x47a4c8-0x47a893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47a890 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0047a4c8(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,
                   uint *param_6,undefined8 param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 **__ptr;
  int *piVar7;
  undefined8 **ppuVar8;
  undefined8 **ppuVar9;
  int *piVar10;
  long *plVar11;
  char local_2cc [4];
  long local_2c8;
  int *local_2c0;
  int *local_2b8;
  code *local_2b0;
  long *local_2a8;
  undefined8 *local_2a0;
  undefined1 *puStack_298;
  undefined8 local_290;
  undefined8 local_238;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  undefined7 local_210;
  undefined4 uStack_209;
  int local_200 [100];
  long local_70 [2];
  
  lVar2 = tpidr_el0;
  local_70[0] = *(long *)(lVar2 + 0x28);
  local_2b8 = local_200;
  local_2b0 = FUN_00478bec;
                    /* try { // try from 0047a520 to 0047a52b has its CatchHandler @ 0047a8b4 */
  local_2a8 = param_2;
  FUN_00466a34(&local_2c8,param_5);
  lVar3 = local_2c8;
  local_290 = 0;
  local_2a0 = &DAT_004c4c68;
  puStack_298 = &LAB_0047ff74;
  if (DAT_004c4c68 != -1) {
    local_238 = &local_2a0;
    local_210 = SUB87(&local_238,0);
    uStack_209._0_1_ = (undefined1)((ulong)&local_238 >> 0x38);
                    /* try { // try from 0047a564 to 0047a57b has its CatchHandler @ 0047a8d0 */
    FUN_00485458(&DAT_004c4c68,&local_210,&LAB_00484264);
  }
  lVar1 = *(long *)(lVar3 + 0x10);
  if (((ulong)(*(long *)(lVar3 + 0x18) - lVar1 >> 3) <= (long)DAT_004c4c70 - 1U) ||
     (plVar11 = *(long **)(lVar1 + ((long)DAT_004c4c70 - 1U) * 8), plVar11 == (long *)0x0)) {
                    /* try { // try from 0047a87c to 0047a87f has its CatchHandler @ 0047a8d0 */
    FUN_0045f8e4();
LAB_0047a880:
                    /* try { // try from 0047a880 to 0047a88b has its CatchHandler @ 0047a898 */
    FUN_00479e40("money_get error");
LAB_0047a88c:
                    /* try { // try from 0047a88c to 0047a88f has its CatchHandler @ 0047a894 */
    FUN_004855a8();
    goto LAB_0047a890;
  }
  local_2cc[0] = '\0';
                    /* try { // try from 0047a5a8 to 0047a5d7 has its CatchHandler @ 0047a8cc */
  uVar6 = FUN_0047a8fc(&local_2a8,param_3,param_4 & 1,&local_2c8,*(undefined4 *)(param_5 + 8),
                       param_6,local_2cc,plVar11,&local_2b8,&local_2c0,local_70);
  if ((uVar6 & 1) != 0) {
    local_210 = 0x36353433323130;
    uStack_209 = 0x393837;
                    /* try { // try from 0047a608 to 0047a617 has its CatchHandler @ 0047a8ac */
    (**(code **)(*plVar11 + 0x60))(plVar11,&local_210,(long)&uStack_209 + 3,&local_238);
    piVar10 = local_2b8;
    piVar7 = local_2c0;
    if (0x188 < (long)local_2c0 - (long)local_2b8) {
      __ptr = malloc(((ulong)((long)local_2c0 - (long)local_2b8) >> 2) + 2);
      ppuVar9 = __ptr;
      if (__ptr != (undefined8 **)0x0) goto joined_r0x0047a644;
      goto LAB_0047a88c;
    }
    __ptr = (undefined8 **)0x0;
    ppuVar9 = &local_2a0;
joined_r0x0047a644:
    ppuVar8 = ppuVar9;
    if (local_2cc[0] != '\0') {
      ppuVar8 = (undefined8 **)((long)ppuVar9 + 1);
      *(undefined1 *)ppuVar9 = 0x2d;
    }
    if (piVar10 < piVar7) {
      ppuVar9 = ppuVar8;
      do {
        iVar5 = *piVar10;
        if ((int)local_238 == iVar5) {
          piVar7 = (int *)&local_238;
        }
        else {
          piVar7 = (int *)((long)&local_238 + 4);
          if ((((((local_238._4_4_ != iVar5) && (piVar7 = &local_230, local_230 != iVar5)) &&
                (piVar7 = &local_22c, local_22c != iVar5)) &&
               ((piVar7 = &local_228, local_228 != iVar5 &&
                (piVar7 = &local_224, local_224 != iVar5)))) &&
              ((piVar7 = &local_220, local_220 != iVar5 &&
               ((piVar7 = &local_21c, local_21c != iVar5 &&
                (piVar7 = &local_218, local_218 != iVar5)))))) &&
             (piVar7 = &local_214, local_214 != iVar5)) {
            piVar7 = (int *)&local_210;
          }
        }
        piVar10 = piVar10 + 1;
        ppuVar8 = (undefined8 **)((long)ppuVar9 + 1);
        *(undefined1 *)ppuVar9 =
             *(undefined1 *)((long)&local_210 + ((long)piVar7 - (long)&local_238 >> 2));
        ppuVar9 = ppuVar8;
      } while (piVar10 < local_2c0);
    }
    *(undefined1 *)ppuVar8 = 0;
    iVar5 = sscanf((char *)&local_2a0,"%Lf",param_7);
    if (iVar5 != 1) goto LAB_0047a880;
    if (__ptr != (undefined8 **)0x0) {
      free(__ptr);
    }
  }
  if (local_2a8 == (long *)0x0) {
LAB_0047a7dc:
    bVar4 = true;
    if (param_3 == (long *)0x0) goto LAB_0047a7d0;
LAB_0047a7e4:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar5 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar5 = *(int *)param_3[3];
    }
    if (bVar4 == (iVar5 == -1)) goto LAB_0047a818;
  }
  else {
    if ((int *)local_2a8[3] == (int *)local_2a8[4]) {
                    /* try { // try from 0047a7b4 to 0047a807 has its CatchHandler @ 0047a8cc */
      iVar5 = (**(code **)(*local_2a8 + 0x48))();
    }
    else {
      iVar5 = *(int *)local_2a8[3];
    }
    if (iVar5 == -1) {
      local_2a8 = (long *)0x0;
      goto LAB_0047a7dc;
    }
    bVar4 = local_2a8 == (long *)0x0;
    if (param_3 != (long *)0x0) goto LAB_0047a7e4;
LAB_0047a7d0:
    if (bVar4) {
LAB_0047a818:
      *param_6 = *param_6 | 2;
    }
  }
  plVar11 = local_2a8;
  FUN_004853c0(local_2c8);
  piVar10 = local_2b8;
  local_2b8 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
                    /* try { // try from 0047a840 to 0047a843 has its CatchHandler @ 0047a8b0 */
    (*local_2b0)();
  }
  if (*(long *)(lVar2 + 0x28) == local_70[0]) {
    return plVar11;
  }
LAB_0047a890:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

