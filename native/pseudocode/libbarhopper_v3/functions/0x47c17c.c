// rea decompile_all
// name: FUN_0047c17c
// address: 0x47c17c
// body: available
// range: 0x47c17c-0x47c537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47c534 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0047c17c(char *param_1,undefined8 param_2,undefined8 *param_3,uint param_4,long param_5,
            ulong param_6)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *__ptr;
  undefined8 **__ptr_00;
  undefined8 uVar5;
  __locale_t p_Var6;
  ulong uVar7;
  long lVar8;
  char *__ptr_01;
  undefined4 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  size_t __size;
  undefined8 **ppuVar13;
  long *plVar14;
  char *local_230;
  undefined8 local_220;
  undefined8 uStack_218;
  int local_20c;
  ulong local_208;
  ulong local_200;
  void *local_1f8;
  undefined ***local_1f0;
  ulong local_1e8;
  void *local_1e0;
  undefined8 **local_1d8;
  undefined8 uStack_1d0;
  void *local_1c8;
  undefined1 local_1c0 [4];
  undefined1 local_1bc [4];
  ulong local_1b8;
  char *local_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 *local_1a0;
  undefined1 *puStack_198;
  undefined8 local_190;
  undefined1 auStack_138 [100];
  char local_d4 [100];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_1b0 = local_d4;
  uVar10 = param_6 & 0xffffffff;
  uVar9 = (undefined4)param_6;
  uVar3 = FUN_0047c620(local_d4,100);
  if (uVar3 < 100) {
    __ptr = (undefined1 *)0x0;
    __ptr_01 = (char *)0x0;
    puVar12 = auStack_138;
    __size = (size_t)(int)uVar3;
    puVar11 = param_3;
    goto LAB_0047c240;
  }
  __ptr_01 = (char *)0x4c4000;
  local_230 = param_1;
  if ((DAT_004c4c28 & 1) == 0) goto LAB_0047c4f4;
  do {
    uVar9 = (undefined4)uVar10;
                    /* try { // try from 0047c1f4 to 0047c20b has its CatchHandler @ 0047c58c */
    iVar4 = FUN_0047220c(local_230,&local_1b0,*(undefined8 *)(__ptr_01 + 0xc20),"%.0Lf");
    __ptr_01 = local_1b0;
    if (local_1b0 == (char *)0x0) {
                    /* try { // try from 0047c52c to 0047c533 has its CatchHandler @ 0047c58c */
      FUN_004855a8();
LAB_0047c530:
      FUN_004855a8();
LAB_0047c534:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    __size = (size_t)iVar4;
    __ptr = malloc(__size);
    if (__ptr == (undefined1 *)0x0) goto LAB_0047c530;
    puVar11 = param_3;
    puVar12 = __ptr;
LAB_0047c240:
                    /* try { // try from 0047c240 to 0047c257 has its CatchHandler @ 0047c584 */
    FUN_00466a34(&local_1b8,param_5);
    uVar10 = local_1b8;
    param_3 = &DAT_004c4c78;
    local_190 = 0;
    local_1a0 = &DAT_004c4c78;
    puStack_198 = &LAB_0047ff74;
    if (DAT_004c4c78 != -1) {
      local_1d8 = &local_1a0;
      local_1f0 = (undefined ***)&local_1d8;
                    /* try { // try from 0047c290 to 0047c2e3 has its CatchHandler @ 0047c5e0 */
      FUN_00485458(&DAT_004c4c78,&local_1f0,&LAB_00484264);
    }
    if (((long)DAT_004c4c80 - 1U < (ulong)(*(long *)(uVar10 + 0x18) - *(long *)(uVar10 + 0x10) >> 3)
        ) && (plVar14 = *(long **)(*(long *)(uVar10 + 0x10) + ((long)DAT_004c4c80 - 1U) * 8),
             plVar14 != (long *)0x0)) {
      (**(code **)(*plVar14 + 0x40))(plVar14,local_1b0,local_1b0 + __size,puVar12);
      if (__size == 0) {
        bVar2 = false;
      }
      else {
        bVar2 = *local_1b0 == '-';
      }
      local_1d8 = (undefined8 **)0x0;
      uStack_1d0 = 0;
      local_1c8 = (void *)0x0;
      local_1f0 = (undefined ***)0x0;
      local_1e8 = 0;
      local_1e0 = (void *)0x0;
      local_208 = 0;
      local_200 = 0;
      local_1f8 = (void *)0x0;
                    /* try { // try from 0047c31c to 0047c34b has its CatchHandler @ 0047c554 */
      FUN_0047c6cc(param_4 & 1,bVar2,&local_1b8,auStack_1a8,local_1bc,local_1c0,&local_1d8,
                   &local_1f0,&local_208,&local_20c);
      if (local_20c < (int)__size) {
        uVar10 = (ulong)((byte)local_208 >> 1);
        if ((local_208 & 1) != 0) {
          uVar10 = local_200;
        }
        uVar7 = (ulong)((byte)local_1f0 >> 1);
        if (((ulong)local_1f0 & 1) != 0) {
          uVar7 = local_1e8;
        }
        lVar8 = (__size * 2 - (long)local_20c) + 1;
      }
      else {
        uVar10 = (ulong)((byte)local_208 >> 1);
        if ((local_208 & 1) != 0) {
          uVar10 = local_200;
        }
        uVar7 = (ulong)((byte)local_1f0 >> 1);
        if (((ulong)local_1f0 & 1) != 0) {
          uVar7 = local_1e8;
        }
        lVar8 = (long)local_20c + 2;
      }
      uVar7 = lVar8 + uVar10 + uVar7;
      if (uVar7 < 0x65) {
LAB_0047c3e0:
        __ptr_00 = (undefined8 **)0x0;
        ppuVar13 = &local_1a0;
      }
      else {
        __ptr_00 = malloc(uVar7);
        ppuVar13 = __ptr_00;
        if (__ptr_00 == (undefined8 **)0x0) {
                    /* try { // try from 0047c3dc to 0047c3df has its CatchHandler @ 0047c550 */
          FUN_004855a8();
          goto LAB_0047c3e0;
        }
      }
                    /* try { // try from 0047c3f8 to 0047c453 has its CatchHandler @ 0047c5a0 */
      FUN_0047c918(ppuVar13,&uStack_218,&local_220,*(undefined4 *)(param_5 + 8),puVar12,
                   puVar12 + __size,plVar14,bVar2,auStack_1a8,local_1bc[0],local_1c0[0],&local_1d8,
                   &local_1f0,&local_208,local_20c);
      uVar5 = FUN_001a9a94(puVar11,ppuVar13,uStack_218,local_220,param_5,uVar9);
      if (__ptr_00 != (undefined8 **)0x0) {
        free(__ptr_00);
      }
      if ((local_208 & 1) != 0) {
        free(local_1f8);
      }
      if (((ulong)local_1f0 & 1) != 0) {
        free(local_1e0);
      }
      if (((ulong)local_1d8 & 1) != 0) {
        free(local_1c8);
      }
      FUN_004853c0(local_1b8);
      if (__ptr != (undefined1 *)0x0) {
        free(__ptr);
      }
      if (__ptr_01 != (char *)0x0) {
        free(__ptr_01);
      }
      if (*(long *)(lVar1 + 0x28) == local_70) {
        return uVar5;
      }
      goto LAB_0047c534;
    }
                    /* try { // try from 0047c4f0 to 0047c4f3 has its CatchHandler @ 0047c5e0 */
    FUN_0045f8e4();
    local_230 = __ptr_01;
LAB_0047c4f4:
    iVar4 = FUN_00488f74(&DAT_004c4c28);
    if (iVar4 != 0) {
                    /* try { // try from 0047c504 to 0047c517 has its CatchHandler @ 0047c538 */
      p_Var6 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      *(__locale_t *)(__ptr_01 + 0xc20) = p_Var6;
      FUN_004890d0(&DAT_004c4c28);
    }
  } while( true );
}

