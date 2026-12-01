// rea decompile_all
// name: FUN_00b77e90
// address: 0xb77e90
// body: available
// range: 0xb77e90-0xb782c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b77e90(long *param_1,long param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_228 [16];
  undefined1 *local_218;
  undefined4 local_210;
  undefined1 local_20c [4];
  undefined4 *local_208;
  int local_200 [6];
  undefined1 auStack_1e8 [24];
  undefined1 auStack_1d0 [24];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [48];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [16];
  undefined8 local_118;
  undefined4 *local_110;
  int local_108;
  char local_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [48];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined4 *local_78;
  int local_70;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00b77ec4 to 00b77ed7 has its CatchHandler @ 00b78314 */
  FUN_0121c350(&local_78,param_3,0,0x7fffffff);
  local_88 = local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  iVar2 = FUN_0121de88(param_3,0x3a,0);
  if (iVar2 != 0x7fffffff) {
                    /* try { // try from 00b77f08 to 00b77f1b has its CatchHandler @ 00b782e0 */
    FUN_0121c350(auStack_148,param_3,0,iVar2 + 1);
    FUN_0121cd54(&local_88,auStack_148,0,0x7fffffff);
    FUN_0121c4d4(auStack_148);
                    /* try { // try from 00b77f38 to 00b77f4b has its CatchHandler @ 00b782d8 */
    FUN_0121c350(auStack_148,param_3,iVar2 + 1,0x7fffffff);
    FUN_0121cd54(&local_78,auStack_148,0,0x7fffffff);
    FUN_0121c4d4(auStack_148);
  }
                    /* try { // try from 00b77f70 to 00b77f7b has its CatchHandler @ 00b7830c */
  (**(code **)(*param_4 + 0x18))(&local_208,param_4);
                    /* try { // try from 00b77f7c to 00b77f8f has its CatchHandler @ 00b782fc */
  FUN_00b78374(auStack_148,&local_78,&local_208);
  FUN_0121c4d4(&local_208);
  if (*(int *)(param_2 + 0x10) != 0) {
    plVar5 = *(long **)(param_2 + 8);
    do {
      local_118 = CONCAT44(0xffffffff,(undefined4)local_118);
      if ((int)plVar5[1] != 0) {
        lVar4 = *plVar5;
        do {
                    /* try { // try from 00b7805c to 00b7806b has its CatchHandler @ 00b78344 */
          uVar3 = FUN_00b75e98(lVar4,auStack_148,param_4);
          if ((uVar3 & 1) == 0) {
            local_118 = 0;
            if (local_100 == '\0') goto LAB_00b7802c;
            goto LAB_00b780e0;
          }
          lVar4 = lVar4 + 0x18;
        } while (lVar4 != *plVar5 + (long)(int)plVar5[1] * 0x18);
      }
      local_100 = '\x01';
      if ((int)plVar5[3] == 0) {
LAB_00b780e0:
        iVar2 = (int)param_1[1];
        if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b780f0 to 00b7811f has its CatchHandler @ 00b78340 */
          FUN_008b2610(param_1,(long)iVar2,0,&local_110,1);
        }
        else {
          FUN_0121c350(*param_1 + (long)iVar2 * 0x10,&local_110,0,0x7fffffff);
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
                    /* try { // try from 00b78134 to 00b7813f has its CatchHandler @ 00b7833c */
        (**(code **)(*param_4 + 0x18))(&local_218,param_4);
                    /* try { // try from 00b78140 to 00b7814f has its CatchHandler @ 00b7832c */
        FUN_00b78374(&local_208,&local_78,&local_218);
                    /* try { // try from 00b78150 to 00b7815b has its CatchHandler @ 00b7831c */
        FUN_00b78480(auStack_148,&local_208);
        FUN_0121c4d4(auStack_158);
        FUN_0121c4d4(auStack_168);
        FUN_0122c6f4(auStack_198);
        FUN_0121c4d4(auStack_1a8);
        FUN_006772d4(auStack_1b8);
        FUN_0121c4d4(auStack_1d0);
        FUN_0121c4d4(auStack_1e8);
        FUN_0121c4d4(local_200);
        FUN_0121c4d4(&local_218);
      }
      else {
        lVar4 = plVar5[2];
        do {
                    /* try { // try from 00b780a0 to 00b780ab has its CatchHandler @ 00b78348 */
          FUN_00b7631c(lVar4,auStack_148);
          lVar4 = lVar4 + 0x48;
        } while (lVar4 != plVar5[2] + (long)(int)plVar5[3] * 0x48);
        if (local_100 != '\0') goto LAB_00b780e0;
      }
LAB_00b7802c:
      plVar5 = plVar5 + 5;
    } while (plVar5 != (long *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x10) * 0x28));
  }
  __s1 = &DAT_002bc31a;
  if (local_110 != (undefined4 *)0x0) {
    __s1 = local_110;
  }
  __s2 = &DAT_002bc31a;
  if (local_78 != (undefined4 *)0x0) {
    __s2 = local_78;
  }
  if ((local_108 != local_70) ||
     ((local_108 != 0 && (iVar2 = memcmp(__s1,__s2,(long)local_108), iVar2 != 0)))) {
                    /* try { // try from 00b7819c to 00b781af has its CatchHandler @ 00b782f8 */
    FUN_0121c350(auStack_228,&local_88,0,0x7fffffff);
    local_208 = &DAT_002bc31a;
    if (local_110 != (undefined4 *)0x0) {
      local_208 = local_110;
    }
    local_200[0] = local_108;
                    /* try { // try from 00b781c8 to 00b781d3 has its CatchHandler @ 00b782e8 */
    FUN_0121d03c(auStack_228,&local_208);
    local_218 = local_20c;
    local_210 = 0;
    local_20c[0] = 0;
    FUN_0121c688(&local_218,auStack_228);
    iVar2 = (int)param_1[1];
    if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b78204 to 00b78213 has its CatchHandler @ 00b782c8 */
      FUN_006a80f4(param_1,(long)iVar2,0,&local_218);
    }
    else {
      puVar1 = (undefined8 *)(*param_1 + (long)iVar2 * 0x10);
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 *)((long)puVar1 + 0xc) = 0;
      *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
      FUN_0121c688(puVar1,&local_218);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    FUN_0121c4d4(&local_218);
    FUN_0121c4d4(auStack_228);
  }
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_a8);
  FUN_0122c6f4(auStack_d8);
  FUN_0121c4d4(auStack_e8);
  FUN_006772d4(auStack_f8);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(auStack_128);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_78);
  return;
}

