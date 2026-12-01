// rea decompile_all
// name: FUN_012352f0
// address: 0x12352f0
// body: available
// range: 0x12352f0-0x123578f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_012352f0(long param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  short *psVar2;
  char *pcVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  DIR *__dirp;
  int *piVar10;
  dirent *pdVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *local_170;
  undefined4 local_168;
  char *local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  long *local_138;
  int local_130 [2];
  short *local_128;
  undefined8 local_120;
  __off_t local_118;
  stat local_110;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 *local_78;
  undefined8 uStack_70;
  
  __dirp = opendir((char *)*param_2);
  if (__dirp == (DIR *)0x0) {
    piVar10 = (int *)__errno();
    return (uint)(*piVar10 != 2);
  }
  uVar4 = *(undefined4 *)(param_2 + 1);
  uVar15 = uVar4;
  local_110.__unused[2] = (long)param_2;
  local_80 = uVar4;
  if (*(int *)(param_1 + 0x18) != 0) {
                    /* try { // try from 01235344 to 01235353 has its CatchHandler @ 01235794 */
    FUN_0121d138(param_2,0x2f,1);
    uVar15 = *(undefined4 *)(param_2 + 1);
  }
  local_128 = (short *)((long)&local_120 + 4);
  plVar1 = (long *)(param_1 + 0x10);
  local_110.st_ctim.tv_sec = 0;
  local_110.st_mtim.tv_nsec = 0;
  local_110.__unused[0] = 0;
  local_110.st_ctim.tv_nsec = 0;
  local_110.st_atim.tv_sec = 0;
  local_110.st_blocks = 0;
  local_110.st_mtim.tv_sec = 0;
  local_110.st_atim.tv_nsec = 0;
  local_110.st_rdev = 0;
  local_110.st_gid = 0;
  local_110.__pad0 = 0;
  local_110.st_blksize = 0;
  local_110.st_size = 0;
  local_110.st_ino = 0;
  local_110.st_dev = 0;
  local_110.st_mode = 0;
  local_110.st_uid = 0;
  local_110.st_nlink = 0;
  local_130[0] = 0;
  local_120 = 0;
  local_118 = 0;
  uVar16 = 0;
  local_7c = uVar15;
LAB_012353b8:
  while( true ) {
                    /* try { // try from 012353b8 to 012353bf has its CatchHandler @ 012357f8 */
    pdVar11 = readdir(__dirp);
    if (pdVar11 == (dirent *)0x0) {
      FUN_0121c4d4(&local_128);
                    /* try { // try from 01235740 to 0123574f has its CatchHandler @ 0123579c */
      FUN_0121cf68(param_2,uVar4,0);
      closedir(__dirp);
      return uVar16;
    }
    pcVar3 = pdVar11->d_name;
                    /* try { // try from 012353c8 to 012353d3 has its CatchHandler @ 012357f4 */
    uVar7 = __strlen_chk(pcVar3,0xffffffffffffffff);
    uStack_158 = CONCAT44(uStack_158._4_4_,uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU));
                    /* try { // try from 012353e0 to 012353f3 has its CatchHandler @ 012357f0 */
    local_160 = pcVar3;
    puVar12 = (undefined8 *)FUN_0121d1b8(param_2,uVar15,0x7fffffff,&local_160);
    iVar8 = stat((char *)*puVar12,&local_110);
    if (iVar8 != 0) goto LAB_012353a8;
                    /* try { // try from 01235408 to 01235413 has its CatchHandler @ 012357ec */
    uVar7 = __strlen_chk(pcVar3,0xffffffffffffffff);
    uStack_70 = 0;
    uStack_158 = CONCAT44(uStack_158._4_4_,uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU));
    local_130[0] = 1;
    if (((uint)local_110.st_nlink & 0xf000) == 0x4000) {
      local_130[0] = 2;
    }
    local_118 = local_110.st_size;
                    /* try { // try from 01235444 to 0123544f has its CatchHandler @ 012357dc */
    local_160 = pcVar3;
    local_78 = (undefined1 *)((long)&uStack_70 + 4);
    FUN_0121d03c(&local_78,&local_160);
    FUN_0121cd54(&local_128,&local_78,0,0x7fffffff);
    FUN_0121c4d4(&local_78);
    if (local_130[0] != 2) {
      if (*(long *)(param_3 + 0x28) != 0) goto LAB_012354e4;
      goto LAB_012355f8;
    }
    if ((int)local_120 == 2) goto LAB_012354bc;
    if ((int)local_120 != 1) break;
    psVar2 = (short *)&DAT_002bc31a;
    if (local_128 != (short *)0x0) {
      psVar2 = local_128;
    }
    if ((char)*psVar2 != '.') break;
  }
LAB_012354dc:
  if (*(long *)(param_3 + 0x28) == 0) {
    bVar6 = false;
    bVar5 = true;
  }
  else {
LAB_012354e4:
    iVar8 = *(int *)(param_1 + 0x18);
    if (iVar8 == *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 012354f4 to 01235527 has its CatchHandler @ 012357d8 */
      FUN_012359a4(plVar1,(long)iVar8,0,&local_128,1);
    }
    else {
      FUN_0121c350(*plVar1 + (long)iVar8 * 0x10,&local_128,0,0x7fffffff);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
                    /* try { // try from 01235540 to 0123554b has its CatchHandler @ 012357b8 */
    iVar8 = (**(code **)**(undefined8 **)(param_3 + 0x28))
                      (*(undefined8 **)(param_3 + 0x28),param_1,local_130);
    lVar14 = (long)*(int *)(param_1 + 0x18) + -1;
    *(int *)(param_1 + 0x18) = (int)lVar14;
    FUN_0121c4d4(*(long *)(param_1 + 0x10) + lVar14 * 0x10);
    if (iVar8 == 0) goto LAB_012353b8;
    if (local_130[0] != 2) {
      if (iVar8 == 1) {
LAB_012355f8:
        pcVar3 = "";
        if ((char *)*puVar12 != (char *)0x0) {
          pcVar3 = (char *)*puVar12;
        }
        iVar8 = unlink(pcVar3);
        if (iVar8 < 0) {
LAB_012353a8:
          piVar10 = (int *)__errno();
          if (*piVar10 != 2) {
            uVar16 = uVar16 + 1;
          }
        }
      }
      else {
        uVar16 = uVar16 + 1;
      }
      goto LAB_012353b8;
    }
    if (2 < iVar8 - 1U) {
      uVar16 = uVar16 + 1;
      goto LAB_012353b8;
    }
    uVar7 = iVar8 - 1U & 7;
    bVar5 = uVar7 == 0;
    bVar6 = uVar7 == 2;
  }
  iVar8 = *(int *)(param_1 + 0x18);
  if (iVar8 == *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 012355cc to 0123563b has its CatchHandler @ 012357b4 */
    FUN_012359a4(plVar1,(long)iVar8,0,&local_128,1);
    if (bVar5) goto LAB_012355e4;
  }
  else {
    FUN_0121c350(*plVar1 + (long)iVar8 * 0x10,&local_128,0,0x7fffffff);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    if (bVar5) {
LAB_012355e4:
      local_138 = (long *)0x0;
      uStack_140 = 0;
      uStack_158 = 0;
      local_160 = (char *)0x0;
      uStack_148 = 0;
      local_141 = 0;
      uStack_150 = 0;
      goto LAB_01235678;
    }
  }
  plVar13 = *(long **)(param_3 + 0x28);
  uStack_140 = 0;
  local_138 = (long *)0x0;
  uStack_158 = 0;
  local_160 = (char *)0x0;
  uStack_148 = 0;
  local_141 = 0;
  uStack_150 = 0;
  if (plVar13 != (long *)0x0) {
                    /* try { // try from 0123566c to 01235673 has its CatchHandler @ 01235790 */
    local_138 = (long *)(**(code **)(*plVar13 + 8))(plVar13,&local_160);
  }
LAB_01235678:
                    /* try { // try from 01235678 to 01235687 has its CatchHandler @ 012357a4 */
  iVar8 = FUN_012352f0(param_1,puVar12,&local_160);
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0123569c to 012356a3 has its CatchHandler @ 012357a0 */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
  }
  uVar7 = iVar8 + uVar16;
  lVar14 = (long)*(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = (int)lVar14;
  FUN_0121c4d4(*(long *)(param_1 + 0x10) + lVar14 * 0x10);
  uVar16 = uVar7;
  if ((bool)(bVar5 | bVar6)) {
    local_170 = &DAT_002bc31a;
    if ((undefined4 *)*puVar12 != (undefined4 *)0x0) {
      local_170 = (undefined4 *)*puVar12;
    }
    local_168 = *(undefined4 *)(puVar12 + 1);
    uVar9 = FUN_01235280(&local_170);
    if ((uVar9 | 2) != 2) {
      if (bVar6) {
        uVar16 = uVar7 + 1;
        if (uVar9 == 3) {
          uVar16 = uVar7;
        }
      }
      else {
        uVar16 = uVar7 + 1;
      }
    }
  }
  goto LAB_012353b8;
LAB_012354bc:
  psVar2 = (short *)&DAT_002bc31a;
  if (local_128 != (short *)0x0) {
    psVar2 = local_128;
  }
  if (*psVar2 == 0x2e2e) goto LAB_012353b8;
  goto LAB_012354dc;
}

