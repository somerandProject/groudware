// rea decompile_all
// name: FUN_00dbe764
// address: 0xdbe764
// body: available
// range: 0xdbe764-0xdbedbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00dbe764(long param_1,long param_2,long param_3,char *param_4,uint param_5)

{
  socklen_t __addr_len;
  ulong uVar1;
  sockaddr *psVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  char *__n;
  long lVar7;
  char *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 local_1cc [16];
  undefined2 local_1bc;
  undefined1 *local_1b8;
  undefined8 uStack_1b0;
  sockaddr local_1a8 [8];
  char *local_128;
  uint local_120;
  int local_118;
  int local_114;
  timeval local_110;
  fd_set local_100;
  uint local_74;
  char *local_70;
  uint local_68;
  
  iVar4 = *(int *)(param_1 + 0x138);
  local_74 = param_5;
  if (iVar4 < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    lVar6 = 8;
    do {
      uVar1 = FUN_009fa6cc(*(long *)(param_1 + 0x130) + lVar6,param_2);
      if ((uVar1 & 1) != 0) {
        if ((int)uVar5 == *(int *)(param_1 + 0x138)) goto LAB_00dbe7e4;
        goto LAB_00dbe864;
      }
      iVar4 = *(int *)(param_1 + 0x138);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x68;
    } while ((long)uVar5 < (long)iVar4);
  }
  if ((int)uVar5 == iVar4) {
LAB_00dbe7e4:
    local_1d8._0_1_ = '2';
    local_1d8._1_1_ = '\0';
    local_1d8._2_1_ = '\0';
    local_1d8._3_1_ = '\0';
    local_1e0 = "outgoingUdpDataSinkWrite: unknown local addr: %{}\n";
    FUN_00b15e2c(local_1a8,(sockaddr *)&local_1e0,param_2);
    local_100.fds_bits[0] = (__fd_mask)"";
    if ((char *)local_1a8[0]._0_8_ != (char *)0x0) {
      local_100.fds_bits[0] = local_1a8[0]._0_8_;
    }
    local_100.fds_bits[1] = CONCAT44(local_100.fds_bits[1]._4_4_,local_1a8[0].sa_data._6_4_);
                    /* try { // try from 00dbe828 to 00dbe82f has its CatchHandler @ 00dbee08 */
    FUN_00c30fe4(&local_100);
    psVar2 = local_1a8;
  }
  else {
LAB_00dbe864:
    lVar7 = (long)(int)uVar5;
    lVar6 = *(long *)(param_1 + 0x130);
    if (*(int *)(lVar6 + (long)(int)uVar5 * 0x68) == -1) {
      lVar6 = lVar6 + lVar7 * 0x68;
      iVar4 = *(int *)(lVar6 + 0x60);
      *(int *)(lVar6 + 0x60) = iVar4 + 1;
      if (iVar4 < 3) {
        return;
      }
      FUN_00dbe604(param_1,uVar5 & 0xffffffff);
      lVar6 = *(long *)(param_1 + 0x130);
      piVar3 = (int *)(lVar6 + lVar7 * 0x68);
      piVar3[0x18] = 0;
      if (*piVar3 == -1) {
        return;
      }
    }
    local_100.fds_bits[0xd] = 0;
    local_100.fds_bits[0xc] = 0;
    local_100.fds_bits[0xf] = 0;
    local_100.fds_bits[0xe] = 0;
    local_100.fds_bits[9] = 0;
    local_100.fds_bits[8] = 0;
    local_100.fds_bits[0xb] = 0;
    local_100.fds_bits[10] = 0;
    local_100.fds_bits[5] = 0;
    local_100.fds_bits[4] = 0;
    local_100.fds_bits[7] = 0;
    local_100.fds_bits[6] = 0;
    local_100.fds_bits[1] = 0;
    local_100.fds_bits[0] = 0;
    local_100.fds_bits[3] = 0;
    local_100.fds_bits[2] = 0;
    __FD_SET_chk(*(undefined4 *)(lVar6 + lVar7 * 0x68),&local_100,0x80);
    local_110.tv_usec = 10000;
    local_110.tv_sec = 0;
    local_114 = select(*(int *)(*(long *)(param_1 + 0x130) + lVar7 * 0x68) + 1,(fd_set *)0x0,
                       &local_100,(fd_set *)0x0,&local_110);
    if (local_114 != 1) {
      piVar3 = (int *)__errno();
      local_118 = *piVar3;
      lVar6 = *(long *)(param_1 + 0x130);
      local_128 = strerror(local_118);
      if (local_128 == (char *)0x0) {
        local_120 = 0;
        local_128 = "";
      }
      else {
                    /* try { // try from 00dbe9f8 to 00dbe9ff has its CatchHandler @ 00dbede0 */
        local_120 = __strlen_chk(local_128,0xffffffffffffffff);
        local_120 = local_120 & ((int)local_120 >> 0x1f ^ 0xffffffffU);
      }
      lVar6 = lVar6 + lVar7 * 0x68;
      local_68 = 0x49;
      local_70 = "no sendto (%{}), socket %{} not writable; select(): %{}, errno(%{}): %{}\n";
      FUN_00dc1884((sockaddr *)&local_1e0,&local_70,lVar6 + 0x60,lVar6,&local_114,&local_118,
                   &local_128);
      local_1a8[0]._0_8_ = "";
      if (local_1e0 != (char *)0x0) {
        local_1a8[0]._0_8_ = local_1e0;
      }
      local_1a8[0].sa_data[6] = (char)local_1d8;
      local_1a8[0].sa_data[7] = local_1d8._1_1_;
      local_1a8[0].sa_data[8] = local_1d8._2_1_;
      local_1a8[0].sa_data[9] = local_1d8._3_1_;
                    /* try { // try from 00dbec2c to 00dbec33 has its CatchHandler @ 00dbedfc */
      FUN_00c30fe4(local_1a8);
      FUN_0121c4d4((sockaddr *)&local_1e0);
      lVar6 = *(long *)(param_1 + 0x130) + lVar7 * 0x68;
      iVar4 = *(int *)(lVar6 + 0x60);
      *(int *)(lVar6 + 0x60) = iVar4 + 1;
      if (iVar4 < 3) {
        return;
      }
      FUN_00dbe604(param_1,uVar5 & 0xffffffff);
      *(undefined4 *)(*(long *)(param_1 + 0x130) + lVar7 * 0x68 + 0x60) = 0;
      return;
    }
    FUN_01237c88(local_1a8);
    if (((((*(short *)(param_2 + 0x14) == 0) && (*(short *)(param_2 + 0x16) == 0)) &&
         (*(short *)(param_2 + 0x18) == 0)) &&
        ((*(short *)(param_2 + 0x1a) == 0 && (*(short *)(param_2 + 0x1c) == 0)))) &&
       ((*(short *)(param_2 + 0x1e) == 0 &&
        ((*(short *)(param_2 + 0x20) == 0 && (*(short *)(param_2 + 0x22) == 0)))))) {
      FUN_01237ca0(local_1a8,param_3);
    }
    else if ((*(short *)(param_3 + 0x14) == 0) &&
            ((((*(short *)(param_3 + 0x16) == 0 && (*(short *)(param_3 + 0x18) == 0)) &&
              (*(short *)(param_3 + 0x1a) == 0)) &&
             (((*(short *)(param_3 + 0x1c) == 0 && (*(short *)(param_3 + 0x1e) == 0)) &&
              ((*(short *)(param_3 + 0x20) == 0 && (*(short *)(param_3 + 0x22) == 0)))))))) {
      local_1cc = FUN_010a46c0(*(undefined4 *)(param_3 + 0x10));
      local_1d0 = 0;
      local_1e0 = (char *)((long)&local_1d8 + 4);
      local_1b8 = (undefined1 *)((long)&uStack_1b0 + 4);
      local_1d8._0_1_ = '\0';
      local_1d8._1_1_ = '\0';
      local_1d8._2_1_ = '\0';
      local_1d8._3_1_ = '\0';
      local_1d8._4_1_ = '\0';
      local_1d8._5_1_ = '\0';
      local_1d8._6_1_ = '\0';
      local_1d8._7_1_ = '\0';
      local_1bc = *(undefined2 *)(param_3 + 0x24);
      uStack_1b0 = 0;
                    /* try { // try from 00dbeab4 to 00dbeabf has its CatchHandler @ 00dbedc0 */
      FUN_01237cdc(local_1a8,(sockaddr *)&local_1e0);
      FUN_0121c4d4(&local_1b8);
      FUN_0121c4d4((sockaddr *)&local_1e0);
    }
    else {
      FUN_01237cdc(local_1a8,param_3);
    }
    __n = (char *)(long)(int)local_74;
    iVar4 = *(int *)(*(long *)(param_1 + 0x130) + lVar7 * 0x68);
    __addr_len = FUN_01238038(local_1a8);
    local_128 = (char *)sendto(iVar4,param_4,(size_t)__n,0,local_1a8,__addr_len);
    if (local_128 == __n) {
      uVar5 = *(long *)(param_1 + 0x158) + 1;
      *(ulong *)(param_1 + 0x158) = uVar5;
      *(char **)(param_1 + 0x148) = local_128 + *(long *)(param_1 + 0x148);
      *(undefined4 *)(*(long *)(param_1 + 0x130) + lVar7 * 0x68 + 0x60) = 0;
    }
    else {
      local_1e0 = (char *)((long)&local_1d8 + 4);
      local_1b8 = (undefined1 *)((long)&uStack_1b0 + 4);
      local_1d0 = 0;
      local_1bc = 0;
      local_1cc._8_8_ = 0;
      local_1cc._0_8_ = 0;
      local_1d8._0_1_ = '\0';
      local_1d8._1_1_ = '\0';
      local_1d8._2_1_ = '\0';
      local_1d8._3_1_ = '\0';
      local_1d8._4_1_ = '\0';
      local_1d8._5_1_ = '\0';
      local_1d8._6_1_ = '\0';
      local_1d8._7_1_ = '\0';
      uStack_1b0 = 0;
                    /* try { // try from 00dbeb80 to 00dbeb8b has its CatchHandler @ 00dbeddc */
      FUN_01237eac(local_1a8,(sockaddr *)&local_1e0);
      piVar3 = (int *)__errno();
      lVar6 = *(long *)(param_1 + 0x130);
      local_1e8 = 0x45;
      local_1f0 = "RTP sendto, socket %{} [%{} > %{}] returns %{} for size %{}, err=%{}\n";
                    /* try { // try from 00dbebac to 00dbebaf has its CatchHandler @ 00dbede4 */
      local_70 = strerror(*piVar3);
      if (local_70 == (char *)0x0) {
        local_68 = 0;
        local_70 = "";
      }
      else {
                    /* try { // try from 00dbebb8 to 00dbebc3 has its CatchHandler @ 00dbedd0 */
        local_68 = __strlen_chk(local_70,0xffffffffffffffff);
        local_68 = local_68 & ((int)local_68 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00dbec9c to 00dbecb7 has its CatchHandler @ 00dbede4 */
      FUN_00dbee1c(&local_1f0,lVar6 + lVar7 * 0x68,param_2,param_3,&local_128,&local_74,&local_70);
      lVar6 = *(long *)(param_1 + 0x130) + lVar7 * 0x68;
      iVar4 = *(int *)(lVar6 + 0x60);
      *(int *)(lVar6 + 0x60) = iVar4 + 1;
      if (2 < iVar4) {
                    /* try { // try from 00dbecd8 to 00dbece3 has its CatchHandler @ 00dbedcc */
        FUN_00dbe604(param_1,uVar5 & 0xffffffff);
        *(undefined4 *)(*(long *)(param_1 + 0x130) + lVar7 * 0x68 + 0x60) = 0;
      }
      FUN_0121c4d4(&local_1b8);
      FUN_0121c4d4((sockaddr *)&local_1e0);
      uVar5 = *(ulong *)(param_1 + 0x158);
    }
    if ((0xe < uVar5) && (uVar5 % 100 != 0)) {
      return;
    }
    local_1e0 = (char *)((long)&local_1d8 + 4);
    local_1b8 = (undefined1 *)((long)&uStack_1b0 + 4);
    local_1d0 = 0;
    local_1bc = 0;
    local_1cc._8_8_ = 0;
    local_1cc._0_8_ = 0;
    local_1d8._0_1_ = '\0';
    local_1d8._1_1_ = '\0';
    local_1d8._2_1_ = '\0';
    local_1d8._3_1_ = '\0';
    local_1d8._4_1_ = '\0';
    local_1d8._5_1_ = '\0';
    local_1d8._6_1_ = '\0';
    local_1d8._7_1_ = '\0';
    uStack_1b0 = 0;
                    /* try { // try from 00dbed60 to 00dbed6b has its CatchHandler @ 00dbedd8 */
    FUN_01237eac(local_1a8,(sockaddr *)&local_1e0);
    local_1f8 = 0x41;
    local_200 = "Sending RTP packet #%{} %{} > %{}, len=%{}, really=%{}, data=%{}\n";
    local_68 = local_74;
                    /* try { // try from 00dbed90 to 00dbedaf has its CatchHandler @ 00dbedd4 */
    local_70 = param_4;
    FUN_00dbeed0(&local_200,param_1 + 0x158,param_2,(sockaddr *)&local_1e0,&local_74,&local_128,
                 &local_70);
    FUN_0121c4d4(&local_1b8);
    psVar2 = (sockaddr *)&local_1e0;
  }
  FUN_0121c4d4(psVar2);
  return;
}

