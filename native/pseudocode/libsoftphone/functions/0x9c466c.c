// rea decompile_all
// name: FUN_009c466c
// address: 0x9c466c
// body: available
// range: 0x9c466c-0x9c4dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009c4cf0) */
/* WARNING: Removing unreachable block (ram,0x009c4d08) */
/* WARNING: Removing unreachable block (ram,0x009c4bc0) */
/* WARNING: Removing unreachable block (ram,0x009c4bd8) */
/* WARNING: Removing unreachable block (ram,0x009c4a90) */
/* WARNING: Removing unreachable block (ram,0x009c4aa8) */
/* WARNING: Removing unreachable block (ram,0x009c4960) */
/* WARNING: Removing unreachable block (ram,0x009c4978) */
/* WARNING: Removing unreachable block (ram,0x009c4830) */
/* WARNING: Removing unreachable block (ram,0x009c4848) */
/* WARNING: Removing unreachable block (ram,0x009c4700) */
/* WARNING: Removing unreachable block (ram,0x009c4718) */
/* WARNING: Removing unreachable block (ram,0x009c4798) */
/* WARNING: Removing unreachable block (ram,0x009c47b0) */
/* WARNING: Removing unreachable block (ram,0x009c48c8) */
/* WARNING: Removing unreachable block (ram,0x009c48e0) */
/* WARNING: Removing unreachable block (ram,0x009c49f8) */
/* WARNING: Removing unreachable block (ram,0x009c4a10) */
/* WARNING: Removing unreachable block (ram,0x009c4b28) */
/* WARNING: Removing unreachable block (ram,0x009c4b40) */
/* WARNING: Removing unreachable block (ram,0x009c4c58) */
/* WARNING: Removing unreachable block (ram,0x009c4c70) */
/* WARNING: Removing unreachable block (ram,0x009c4d88) */
/* WARNING: Removing unreachable block (ram,0x009c4da0) */

void FUN_009c466c(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  char *local_40;
  undefined8 uStack_38;
  
  uStack_38 = 5;
  local_40 = "fname";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "givenName";
  uStack_38 = CONCAT44(uStack_38._4_4_,9);
                    /* try { // try from 009c46b4 to 009c46bf has its CatchHandler @ 009c4dec */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "lname";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "surname";
  uStack_38 = CONCAT44(uStack_38._4_4_,7);
                    /* try { // try from 009c4754 to 009c475f has its CatchHandler @ 009c4de8 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "mname";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "middleName";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009c47ec to 009c47f7 has its CatchHandler @ 009c4de4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 7;
  local_40 = "company";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "companyName";
  uStack_38 = CONCAT44(uStack_38._4_4_,0xb);
                    /* try { // try from 009c4884 to 009c488f has its CatchHandler @ 009c4de0 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 9;
  local_40 = "contactId";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "id";
  uStack_38 = CONCAT44(uStack_38._4_4_,2);
                    /* try { // try from 009c491c to 009c4927 has its CatchHandler @ 009c4ddc */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 8;
  local_40 = "checksum";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "lastModifiedDateTime";
  uStack_38 = CONCAT44(uStack_38._4_4_,0x14);
                    /* try { // try from 009c49b4 to 009c49bf has its CatchHandler @ 009c4dd8 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 0xe;
  local_40 = "departmentName";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "department";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009c4a4c to 009c4a57 has its CatchHandler @ 009c4dd4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 4;
  local_40 = "nick";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "nickName";
  uStack_38 = CONCAT44(uStack_38._4_4_,8);
                    /* try { // try from 009c4ae4 to 009c4aef has its CatchHandler @ 009c4dd0 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 10;
  local_40 = "namePrefix";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "title";
  uStack_38 = CONCAT44(uStack_38._4_4_,5);
                    /* try { // try from 009c4b7c to 009c4b87 has its CatchHandler @ 009c4dcc */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 10;
  local_40 = "nameSuffix";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "generation";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009c4c14 to 009c4c1f has its CatchHandler @ 009c4dc8 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 8;
  local_40 = "jobTitle";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "jobTitle";
  uStack_38 = CONCAT44(uStack_38._4_4_,8);
                    /* try { // try from 009c4cac to 009c4cb7 has its CatchHandler @ 009c4dc4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "notes";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "personalNotes";
  uStack_38 = CONCAT44(uStack_38._4_4_,0xd);
                    /* try { // try from 009c4d44 to 009c4d4f has its CatchHandler @ 009c4dc0 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  return;
}

