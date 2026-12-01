// rea decompile_all
// name: FUN_00f73abc
// address: 0xf73abc
// body: available
// range: 0xf73abc-0xf73c27 inclusive
// range: 0xf73c2c-0xf73e4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf73c24 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf73d70 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf73e0c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f73abc(char *param_1,long param_2)

{
  void *pvVar1;
  int iVar2;
  long *__file;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined1 auStack_14f8 [8];
  ulong local_14f0;
  ulong local_14e8;
  void *local_14e0;
  ulong *local_14d8 [2];
  ulong local_14c8;
  stat64 asStack_10d8 [29];
  undefined1 auStack_58 [8];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f73d48 to 00f73d5b has its CatchHandler @ 00f73eb8 */
    FUN_00f1a31c(uVar5,1,"Invalid directory",0);
LAB_00f73d5c:
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  __file = (long *)realpath(param_1,(char *)(asStack_10d8[0].__unused + 1));
  if ((__file == (long *)0x0) || ((char)*__file == '\0')) {
    __file = asStack_10d8[0].__unused + 1;
    strncpy((char *)(asStack_10d8[0].__unused + 1),param_1,0x1000);
  }
  iVar2 = stat64((char *)__file,asStack_10d8);
  if ((iVar2 == 0) && ((asStack_10d8[0].st_nlink._1_1_ >> 6 & 1) == 0)) {
    FUN_00f73ef8(local_14d8,0x400,0x400,"%s not a directory",__file);
    uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f73e38 to 00f73e47 has its CatchHandler @ 00f73e5c */
    FUN_00f1a31c(uVar5,1,local_14d8,0);
    goto LAB_00f73d5c;
  }
  iVar2 = stat64((char *)__file,asStack_10d8);
  if ((iVar2 != 0) && (iVar2 = mkdir((char *)__file,0x1ff), iVar2 == -1)) {
    FUN_00f1c8c0(local_14d8,"Couldn\'t create directory: ");
                    /* try { // try from 00f73d84 to 00f73d93 has its CatchHandler @ 00f73e9c */
    FUN_00f1c8c0(&local_14f0,__file);
    uVar3 = (ulong)((byte)local_14f0 >> 1);
    pvVar1 = (void *)((ulong)&local_14f0 | 1);
    if ((local_14f0 & 1) != 0) {
      uVar3 = local_14e8;
      pvVar1 = local_14e0;
    }
                    /* try { // try from 00f73db0 to 00f73db7 has its CatchHandler @ 00f73e7c */
    FUN_00f1cf34(local_14d8,pvVar1,uVar3);
    if (((byte)local_14f0 & 1) != 0) {
      operator_delete(local_14e0);
    }
    uVar5 = __cxa_allocate_exception(0x18);
    uVar3 = (ulong)local_14d8 | 1;
    if (((byte)local_14d8[0] & 1) != 0) {
      uVar3 = local_14c8;
    }
                    /* try { // try from 00f73dec to 00f73df7 has its CatchHandler @ 00f73e64 */
    FUN_00f1a31c(uVar5,1,uVar3,0);
                    /* try { // try from 00f73df8 to 00f73e0f has its CatchHandler @ 00f73e60 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  FUN_00f7c49c(auStack_14f8,&DAT_0146b438);
  if (DAT_0146b410 != (undefined8 *)0x0) {
    puVar6 = &DAT_0146b410;
    puVar8 = DAT_0146b410;
    do {
                    /* try { // try from 00f73b94 to 00f73b9f has its CatchHandler @ 00f73ee4 */
      uVar3 = FUN_00f78698(&DAT_0146b420,puVar8[4],__file);
      lVar4 = 8;
      if ((uVar3 & 1) == 0) {
        lVar4 = 0;
        puVar6 = puVar8;
      }
      puVar8 = *(undefined8 **)((long)puVar8 + lVar4);
    } while (puVar8 != (undefined8 *)0x0);
                    /* try { // try from 00f73bc0 to 00f73be7 has its CatchHandler @ 00f73ee0 */
    if ((((undefined8 **)puVar6 != &DAT_0146b410) &&
        (uVar3 = FUN_00f78698(&DAT_0146b420,__file,puVar6[4]), (uVar3 & 1) == 0)) &&
       (puVar6 = (undefined8 *)puVar6[5], puVar6 != (undefined8 *)0x0)) {
      if ((param_2 != 0) && (lVar4 = FUN_00f72700(puVar6), lVar4 != param_2)) {
        uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f73bfc to 00f73c0f has its CatchHandler @ 00f73e4c */
        FUN_00f1a31c(uVar5,1,
                     "Directory was previously created with a different LockFactory instance, please pass NULL as the lockFactory instance and use setLockFactory to change it"
                     ,0);
                    /* try { // try from 00f73c10 to 00f73c33 has its CatchHandler @ 00f73ee0 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      goto LAB_00f73ce8;
    }
  }
  puVar6 = operator_new(0x50);
                    /* try { // try from 00f73c38 to 00f73c3b has its CatchHandler @ 00f73ecc */
  FUN_00f7255c();
  *puVar6 = &PTR_LAB_013eef98;
  puVar6[7] = 0;
  puVar6[8] = 0;
  puVar6[2] = &PTR_LAB_013ef040;
  puVar6[3] = 0;
  pbVar7 = (byte *)(puVar6 + 6);
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  pbVar7[4] = 0;
  pbVar7[5] = 0;
  pbVar7[6] = 0;
  pbVar7[7] = 0;
  *(undefined8 *)((long)puVar6 + 0x45) = 0;
  *(undefined4 *)(puVar6 + 5) = 0x1a4;
                    /* try { // try from 00f73c68 to 00f73ce3 has its CatchHandler @ 00f73ee0 */
  FUN_00f7346c(puVar6,__file,param_2);
  if ((*pbVar7 & 1) == 0) {
    local_14f0 = (long)puVar6 + 0x31;
  }
  else {
    local_14f0 = puVar6[8];
  }
  if (DAT_0146b430._1_1_ != '\0' || (char)DAT_0146b430 != '\0') {
    FUN_00f743d0(&DAT_0146b400,local_14f0,0,0);
  }
  local_14d8[0] = &local_14f0;
  lVar4 = FUN_00f74b3c(&DAT_0146b408,&local_14f0,&DAT_002e3305,local_14d8,auStack_58);
  *(undefined8 **)(lVar4 + 0x28) = puVar6;
LAB_00f73ce8:
                    /* try { // try from 00f73cec to 00f73cf3 has its CatchHandler @ 00f73edc */
  FUN_00f7c49c(local_14d8,puVar6 + 4);
  *(int *)(puVar6 + 9) = *(int *)(puVar6 + 9) + 1;
  FUN_00f7c4a8(local_14d8);
  FUN_00f7c4a8(auStack_14f8);
  FUN_00f7c3c4(puVar6 + 1);
  return puVar6;
}

